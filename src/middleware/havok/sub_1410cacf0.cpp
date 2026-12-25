// name: hkaSkeletonMapperUtils::createMapping  // src: FO4_PDB (hkaSkeletonMapperUtils::createMapping, matching code)
// Finds out which bones of two skeletons belong together, from lists of the user and by names or places, and makes the data that puts a pose
// of one skeleton on the other, for both directions. Where one skeleton has more bones between two that match, they become a chain.
#include "havok_array_size.h"
#include "havok_compression_report.h"
#include "havok_skeleton_mapper.h"
#include "types/hkaBone.h"
#include "global_names.h"  // global names

using namespace havok::mapper;
using havok::ErrorText;

extern "C" Params* hkaSkeletonMapperUtils_Params_ctor(Params* self, const Params* other);  // 1410cf030: the copy constructor
extern "C" void bhkRagdollController_ReleaseBuffers(Params* self);  // 14107ac40: frees its lists
extern "C" long long hkaSkeletonUtils_transformLocalPoseToModelPose(int numBones, const short* parents, const Transform* local, Transform* model);  // 140bf1250: transformLocalPoseToModelPose
extern "C" int hkaSkeletonUtils_findBoneWithName(const Skeleton* skeleton, const char* name, CompareNames compare);  // 140bf2450: findBoneWithName
extern "C" bool* hkaSkeletonUtils_getBoneChain(bool* found, const Skeleton* skeleton, short start, short end, clib::hkArrayOf<short>* chain);  // 140bf2560: getBoneChain
extern "C" int hkString_strCasecmp(const char* a, const char* b);  // 140aa5930: hkString::strCasecmp
extern "C" long long hkaSkeletonMapperUtils_computeMappingTransform(int type, const Transform* poseA, short boneA, const Transform* poseB, short boneB, Transform* result, float positionTolerance,
                                                                    float rotationTolerance);  // computeMappingTransform
extern "C" void hkaSkeletonMapperUtils_computeChainMappingTransforms(int type, const Skeleton* skeletonA, const Transform* poseA, short startA, short endA, const Skeleton* skeletonB,
                                                                     const Transform* poseB, short startB, short endB, ChainMapping* mapping);  // computeChainMappingTransforms
extern "C" void hkaSkeletonMapperUtils_ExtractedMotionParams_computeExtractedMotionTransforms(const MotionParams* self, int mappingType, const Transform* poseA, int numBonesA, const Transform* poseB, int numBonesB,
                                                                                              Transform* aToB, Transform* bToA);  // computeExtractedMotionTransforms
extern "C" havok::ErrorStream* hkOstream_write_hkStringPtr_const(havok::ErrorStream* self, const clib::hkStringPtr* text);  // 140aaf270: operator<<(const hkStringPtr&)

namespace {
using Chain = clib::hkArrayOf<short>;
struct Pair {
    int a, b;
};

constexpr short kNone = -1;  // no bone, and: a bone without a match
constexpr short kInChain = -2;  // instead of a match: the bone is inside a chain
constexpr int kSectionId = 0x54E4323E;
constexpr float kFarAway = 100000.0f;
const char kFile[] = "Mapper\\hkaSkeletonMapperUtils.cpp";

// One of the two skeletons and what is known of it.
struct Side {
    const Skeleton* skeleton;
    int numBones;
    clib::hkArrayOf<Transform> model;  // the reference pose, each bone from the root on
    const Transform* pose;  // the one that is compared
    clib::hkArrayOf<short> matches;  // the bone of the other skeleton for each bone
    Data* toOther;

    __forceinline short Find(const char* name, CompareNames compare) const { return hkaSkeletonUtils_findBoneWithName(skeleton, name, compare); }
    __forceinline const clib::hkStringPtr& NameOf(int bone) const { return skeleton->bones.items[bone].name; }
    __forceinline const char* TextOf(int bone) const { return (const char*)(*(const uintptr_t*)&NameOf(bone) & ~(uintptr_t)1); }
};

__forceinline havok::ErrorStream& operator<<(havok::ErrorStream& stream, const clib::hkStringPtr& text) { return *hkOstream_write_hkStringPtr_const(&stream, &text); }
__forceinline void Warn(const ErrorText& text, int id, int line) { hkSingleton_hkError_s_instance->message(havok::kMessageWarning, id, text.text, kFile, line); }
__forceinline void WarnOfChain(const UserChain& chain, const char* reason, int id, int line) {
    ErrorText text;
    text.stream << "Couldn't make a chain (" << chain.start << " - " << chain.end << reason;
    Warn(text, id, line);
}
__forceinline void WarnOfMatched(const UserChain& chain, const clib::hkStringPtr& bone, int id, int line) {
    ErrorText text;
    text.stream << "Couldn't make a chain (" << chain.start << " - " << chain.end << ")" << " (" << bone << " already matched)";
    Warn(text, id, line);
}
__forceinline void ReportChain(const Side& side, short start, short end, int line) {
    ErrorText text;
    text.stream << "Creating chain " << side.NameOf(start) << " - " << side.NameOf(end);
    havok::ReportText(text, kFile, line);
}

template <class T>
__forceinline void Copy(T& to, const T& from) { to = from; }
// The copy constructors of both kinds of mapping leave the gap before the transforms alone.
__forceinline void Copy(SimpleMapping& to, const SimpleMapping& from) {
    to.boneA = from.boneA;
    to.boneB = from.boneB;
    to.aFromBTransform = from.aFromBTransform;
}
__forceinline void Copy(ChainMapping& to, const ChainMapping& from) {
    to.startBoneA = from.startBoneA;
    to.endBoneA = from.endBoneA;
    to.startBoneB = from.startBoneB;
    to.endBoneB = from.endBoneB;
    to.startAFromBTransform = from.startAFromBTransform;
    to.endAFromBTransform = from.endAFromBTransform;
}
template <class T>
__forceinline void Push(clib::hkArrayOf<T>& array, const T& value) {
    havok::ReserveOneMore<sizeof(T)>(array);
    if (T* const added = array.items + array.size)
        Copy(*added, value);
    ++array.size;
}
__forceinline void SetReference(hkaSkeleton*& member, const Skeleton* source) {
    hkaSkeleton* const skeleton = const_cast<hkaSkeleton*>(source);
    if (skeleton)
        hkReferencedObject_AddReference(skeleton);
    if (member)
        hkReferencedObject_RemoveReference(member);
    member = skeleton;
}
__forceinline void InitModelPose(Side& side) {
    havok::InitUnfilled(side.model, side.numBones);
    hkaSkeletonUtils_transformLocalPoseToModelPose(side.numBones, side.skeleton->parentIndices.items, side.skeleton->referencePose.items, side.model.items);
}

// Finds the way between two bones of each skeleton.
struct Chains {
    Chain a, b;
    bool isFoundA, isFoundB;

    __forceinline Chains(const Side& sideA, short startA, short endA, const Side& sideB, short startB, short endB) {
        havok::InitArray(a);
        havok::InitArray(b);
        // stack note: the emulator check sees a difference 0x44 bytes behind the chain, which is only 0x10 long: that is another local.
        // sub_140bf2560 uses the array header only.
        hkaSkeletonUtils_getBoneChain(&isFoundA, sideA.skeleton, startA, endA, &a);
        hkaSkeletonUtils_getBoneChain(&isFoundB, sideB.skeleton, startB, endB, &b);
    }
    __forceinline ~Chains() {
        havok::FreeArray<sizeof(short)>(b);
        havok::FreeArray<sizeof(short)>(a);
    }
};
// The bones between the ends of a chain; at the first and last there can be a simple mapping as well.
__forceinline void MarkInner(Side& side, const Chain& chain) {
    const int last = chain.size - 1;
    for (int i = 1; i < last; ++i) side.matches.items[chain.items[i]] = kInChain;
}
__forceinline void MarkAll(Side& side, const Chain& chain) {
    for (int i = 0; i < chain.size; ++i) side.matches.items[chain.items[i]] = kInChain;
}

__forceinline SimpleMapping MapBone(int type, const Side& from, short fromBone, const Side& to, short toBone, float positionTolerance, float rotationTolerance) {
    SimpleMapping mapping;
    mapping.boneA = fromBone;
    mapping.boneB = toBone;
    SetIdentity(mapping.aFromBTransform);
    hkaSkeletonMapperUtils_computeMappingTransform(type, from.pose, fromBone, to.pose, toBone, &mapping.aFromBTransform, positionTolerance, rotationTolerance);
    return mapping;
}
// The pairs of the user, for one direction.
__forceinline void AddUserMappings(int type, const Side& from, Side& to, const clib::hkArrayOf<UserMapping>& mappings, CompareNames compare, float positionTolerance,
                                   float rotationTolerance, int line) {
    for (int i = 0; i < mappings.size; ++i) {
        const UserMapping* const mapping = &mappings.items[i];
        const short fromBone = from.Find(mapping->boneIn, compare);
        const short toBone = to.Find(mapping->boneOut, compare);
        if (fromBone != kNone && toBone != kNone) {
            Push(from.toOther->simpleMappings, MapBone(type, from, fromBone, to, toBone, positionTolerance, rotationTolerance));
            to.matches.items[toBone] = fromBone;
        } else {
            ErrorText text;
            text.stream << "Couldn't find bones for mapping (" << mapping->boneIn << " - " << mapping->boneOut << ")";
            Warn(text, 0xABBA1C64, line);
        }
    }
}

// The transforms at both ends of a chain, between the poses from the root on.
__forceinline ChainMapping MapChain(const Side& from, short fromStart, short fromEnd, const Side& to, short toStart, short toEnd) {
    using namespace havok;
    ChainMapping mapping;
    mapping.startBoneA = fromStart;
    mapping.endBoneA = fromEnd;
    mapping.startBoneB = toStart;
    mapping.endBoneB = toEnd;
    Store(mapping.endAFromBTransform, Multiply(Inverse(Load(from.model.items[fromEnd])), Load(to.model.items[toEnd])));
    Store(mapping.startAFromBTransform, Multiply(Inverse(Load(from.model.items[fromStart])), Load(to.model.items[toStart])));
    return mapping;
}
__forceinline void AddChain(Side& a, short startA, short endA, Side& b, short startB, short endB, const Chains& chains) {
    Push(a.toOther->chainMappings, MapChain(a, startA, endA, b, startB, endB));
    Push(b.toOther->chainMappings, MapChain(b, startB, endB, a, startA, endA));
    MarkInner(a, chains.a);
    MarkInner(b, chains.b);
}

__forceinline bool IsInnerFree(const Side& side, const Chain& chain, const UserChain& user, int id, int line) {
    bool isFree = true;
    const int last = chain.size - 1;
    for (int i = 1; i < last; ++i) {
        const short bone = chain.items[i];
        if (side.matches.items[bone] == kNone)
            continue;
        WarnOfMatched(user, side.NameOf(bone), id, line);
        isFree = false;
    }
    return isFree;
}
// The user's chains for ragdolls: the names are looked up in both skeletons, and a bone that only one of them has is found by its match.
__forceinline void AddRagdollChain(Side& a, Side& b, const UserChain& chain, CompareNames compare) {
    short startA = a.Find(chain.start, compare);
    short endA = a.Find(chain.end, compare);
    short startB = b.Find(chain.start, compare);
    short endB = b.Find(chain.end, compare);
    if (startA < 0 && startB < 0) {
        WarnOfChain(chain, "). Start bone not found in either skeleton.", 0x38521C64, 0xB5);
        return;
    }
    if (endA < 0 && endB < 0) {
        WarnOfChain(chain, "). End bone not found in either skeleton.", 0x38521C64, 0xBB);
        return;
    }
    if (startA < 0)
        startA = b.matches.items[startB];
    if (endA < 0)
        endA = b.matches.items[endB];
    if (startB < 0)
        startB = a.matches.items[startA];
    if (endB < 0)
        endB = a.matches.items[endA];
    const Chains chains(a, startA, endA, b, startB, endB);
    if (!chains.isFoundA || !chains.isFoundB) {
        WarnOfChain(chain, ")", 0xABBA1C63, 0xCE);
        return;
    }
    if (chains.a.size < 2 || chains.b.size < 2) {
        WarnOfChain(chain, ")", 0xABBA1C64, 0xD8);
        return;
    }
    const bool isFreeA = IsInnerFree(a, chains.a, chain, 0xABBA1C65, 0xE4);
    const bool isFreeB = IsInnerFree(b, chains.b, chain, 0xABBA1C66, 0xEF);
    if (!isFreeA || !isFreeB)
        return;
    ReportChain(a, startA, endA, 0xFF);
    AddChain(a, startA, endA, b, startB, endB, chains);
}

__forceinline void WarnOfUsed(const Side& side, const Chain& chain, const UserChain& user, int id, int line) {
    for (int i = 0; i < chain.size; ++i)
        if (side.matches.items[chain.items[i]] != kNone)
            WarnOfChain(user, ")  Perhaps a bone is mapped twice?", id, line);
}
// The user's chains for animations come in pairs, with the names of one skeleton and then those of the other.
__forceinline void AddRetargetingChain(int type, Side& a, Side& b, const UserChain& chainA, const UserChain& chainB, CompareNames compare) {
    const short startA = a.Find(chainA.start, compare);
    const short endA = a.Find(chainA.end, compare);
    const short startB = b.Find(chainB.start, compare);
    const short endB = b.Find(chainB.end, compare);
    if (startA < 0 || endA < 0) {
        WarnOfChain(chainA, "). Start or end bone not found.", 0xABBAA938, 0x14B);
        return;
    }
    if (startB < 0 || endB < 0) {
        WarnOfChain(chainB, "). Start or end bone not found.", 0xABBAA938, 0x151);
        return;
    }
    const Chains chains(a, startA, endA, b, startB, endB);
    if (!chains.isFoundA) {
        WarnOfChain(chainA, ")", 0xABBA1C63, 0x15D);
        return;
    }
    if (!chains.isFoundB) {
        WarnOfChain(chainB, ")", 0xABBA1C63, 0x163);
        return;
    }
    if (chains.a.size < 2) {
        WarnOfChain(chainA, ")", 0xABBA1D64, 0x16D);
        return;
    }
    if (chains.b.size < 2) {
        WarnOfChain(chainB, ")", 0xABBA1D64, 0x174);
        return;
    }
    WarnOfUsed(a, chains.a, chainA, 0xABBA1D65, 0x17E);
    WarnOfUsed(b, chains.b, chainB, 0xABBA1D66, 0x187);
    {
        ErrorText text;
        text.stream << "Creating chains: " << "( " << chainA.start << ", " << chainA.end << " )   ( " << chainB.start << ", " << chainB.end << " )";
        havok::ReportText(text, kFile, 0x193);
    }
    ChainMapping aToB = {}, bToA = {};
    SetIdentity(aToB.startAFromBTransform);
    SetIdentity(aToB.endAFromBTransform);
    SetIdentity(bToA.startAFromBTransform);
    SetIdentity(bToA.endAFromBTransform);
    hkaSkeletonMapperUtils_computeChainMappingTransforms(type, a.skeleton, a.pose, startA, endA, b.skeleton, b.pose, startB, endB, &aToB);
    hkaSkeletonMapperUtils_computeChainMappingTransforms(type, b.skeleton, b.pose, startB, endB, a.skeleton, a.pose, startA, endA, &bToA);
    Push(b.toOther->chainMappings, bToA);
    Push(a.toOther->chainMappings, aToB);
    MarkAll(a, chains.a);
    MarkAll(b, chains.b);
}

// The bone of the other skeleton that is closest, and how far it is, squared.
__forceinline int FindClosest(__m128 place, const Side& side, float* distanceSquared) {
    int best = kNone;
    float least = kFarAway;
    for (int i = 0; i < side.numBones; ++i) {
        const __m128 difference = _mm_sub_ps(place, hksimd::Vec(side.model.items[i].translation));
        const float distance = hksimd::Dot3(difference, difference);
        if (distance < least) {
            least = distance;
            best = i;
        }
    }
    *distanceSquared = least;
    return best;
}
// Bones with the same name belong together, or without a function for names those at the same place.
__forceinline void AddSimpleMappings(const Params& params, Side& a, Side& b) {
    clib::hkArrayOf<Pair> pairs;
    havok::InitArray(pairs);
    CompareNames compare = params.compareNames;
    if (!compare && (params.mappingType != kRagdollMapping || !(params.positionMatchTolerance > 0.0f)))
        compare = hkString_strCasecmp;
    for (int boneA = 0; boneA < a.numBones; ++boneA) {
        if (compare) {
            for (int boneB = 0; boneB < b.numBones; ++boneB)
                if (compare(a.TextOf(boneA), b.TextOf(boneB)) == 0)
                    Push(pairs, {boneA, boneB});
        } else {
            float distance;
            const int boneB = FindClosest(hksimd::Vec(a.model.items[boneA].translation), b, &distance);
            if (distance < params.positionMatchTolerance * params.positionMatchTolerance)
                Push(pairs, {boneA, boneB});
        }
    }
    for (int i = 0; i < pairs.size; ++i) {
        const short boneA = (short)pairs.items[i].a, boneB = (short)pairs.items[i].b;
        if (a.matches.items[boneA] != kNone || b.matches.items[boneB] != kNone)
            continue;
        Push(a.toOther->simpleMappings, MapBone(params.mappingType, a, boneA, b, boneB, params.positionMatchTolerance, 1.0f));
        Push(b.toOther->simpleMappings, MapBone(params.mappingType, b, boneB, a, boneA, params.positionMatchTolerance, 1.0f));
        a.matches.items[boneA] = boneB;
        b.matches.items[boneB] = boneA;
        ErrorText text;
        text.stream << "Matching " << a.NameOf(boneA);
        havok::ReportText(text, kFile, 0x239);
    }
    havok::FreeArray<sizeof(Pair)>(pairs);
}

// Looks for bones without a match between one that has a match and the next above it that has one, in either skeleton.
__forceinline void AddChains(Side& a, Side& b) {
    for (int bone = 0; bone < a.numBones; ++bone) {
        const short endA = (short)bone;
        const short endB = a.matches.items[bone];
        if (endB < 0)
            continue;
        const short* const parents = a.skeleton->parentIndices.items;
        short startA = parents[bone];
        while (startA != kNone && a.matches.items[startA] == kNone) startA = parents[startA];
        if (startA == kNone)
            continue;
        const short startB = a.matches.items[startA];
        if (startB == kInChain)
            continue;
        const Chains chains(a, startA, endA, b, startB, endB);
        if (!chains.isFoundA || !chains.isFoundB || (chains.a.size == 2 && chains.b.size == 2))
            continue;
        bool isFree = true;
        const int last = chains.b.size - 1;
        for (int i = 1; i < last; ++i)
            if (b.matches.items[chains.b.items[i]] != kNone)
                isFree = false;
        if (!isFree)
            continue;
        ReportChain(a, startA, endA, 0x285);
        AddChain(a, startA, endA, b, startB, endB, chains);
    }
}
__forceinline void ListUnmatched(const Side& side, Data* data) {
    for (int bone = 0; bone < side.numBones; ++bone)
        if (side.matches.items[bone] == kNone)
            Push(data->unmappedBones, (int16_t)bone);
}
}

extern "C" void sub_1410cacf0(const Params* wanted, Data* aToB, Data* bToA) {
    havok::Sections()->sectionBegin(kSectionId, "hkaSkeletonMapperUtils::createMapping");
    Params params;
    hkaSkeletonMapperUtils_Params_ctor(&params, wanted);
    // For ragdolls A is the skeleton with fewer bones.
    const bool isSwapped = params.mappingType == kRagdollMapping && wanted->skeletonA->bones.size > wanted->skeletonB->bones.size;
    if (isSwapped) {
        params.skeletonA = wanted->skeletonB;
        params.skeletonB = wanted->skeletonA;
        havok::AssignAndConstruct(params.userMappingsAtoB, wanted->userMappingsBtoA);
        havok::AssignAndConstruct(params.userMappingsBtoA, wanted->userMappingsAtoB);
    }

    Side a, b;
    a.toOther = isSwapped ? bToA : aToB;
    b.toOther = isSwapped ? aToB : bToA;
    a.skeleton = params.skeletonA;
    b.skeleton = params.skeletonB;
    a.numBones = a.skeleton->bones.size;
    b.numBones = b.skeleton->bones.size;
    InitModelPose(a);
    InitModelPose(b);
    const bool isRagdoll = params.mappingType == kRagdollMapping;
    a.pose = isRagdoll ? a.model.items : a.skeleton->referencePose.items;
    b.pose = isRagdoll ? b.model.items : b.skeleton->referencePose.items;
    havok::InitArray(a.matches, a.numBones, kNone);
    havok::InitArray(b.matches, b.numBones, kNone);
    a.toOther->mappingType = params.mappingType;
    b.toOther->mappingType = params.mappingType;
    SetReference(a.toOther->skeletonA, a.skeleton);
    SetReference(a.toOther->skeletonB, b.skeleton);
    SetReference(b.toOther->skeletonA, b.skeleton);
    SetReference(b.toOther->skeletonB, a.skeleton);

    AddUserMappings(params.mappingType, a, b, params.userMappingsAtoB, params.compareNames, params.positionMatchTolerance, params.rotationMatchTolerance, 0x7B);
    AddUserMappings(params.mappingType, b, a, params.userMappingsBtoA, params.compareNames, kLeastLength, 1.0f, 0x9A);
    if (isRagdoll) {
        for (int i = 0; i < params.userChains.size; ++i) AddRagdollChain(a, b, params.userChains.items[i], params.compareNames);
    } else {
        const int pairCount = params.userChains.size / 2;
        for (int i = 0; i < pairCount; ++i)
            AddRetargetingChain(params.mappingType, a, b, params.userChains.items[2 * i], params.userChains.items[2 * i + 1], params.compareNames);
    }
    if (params.autodetectSimple)
        AddSimpleMappings(params, a, b);
    if (params.autodetectChains)
        AddChains(a, b);
    ListUnmatched(b, a.toOther);
    ListUnmatched(a, b.toOther);
    a.toOther->keepUnmappedLocal = true;
    b.toOther->keepUnmappedLocal = true;

    SetIdentity(aToB->extractedMotionMapping);
    SetIdentity(bToA->extractedMotionMapping);
    if (params.mappingType == kRetargetingMapping)
        hkaSkeletonMapperUtils_ExtractedMotionParams_computeExtractedMotionTransforms(&params.motionParams, kRetargetingMapping, a.model.items, a.numBones, b.model.items, b.numBones, &aToB->extractedMotionMapping,
                                                                                      &bToA->extractedMotionMapping);
    havok::Sections()->sectionEnd();
    havok::FreeArray<sizeof(short)>(b.matches);
    havok::FreeArray<sizeof(short)>(a.matches);
    havok::FreeArray<sizeof(Transform)>(b.model);
    havok::FreeArray<sizeof(Transform)>(a.model);
    bhkRagdollController_ReleaseBuffers(&params);
}
