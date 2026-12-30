// name: hkbBehaviorLinkingUtils_CreateRetargetingMappers  // src: GUESS (confidence: low) (for each skeleton name of the character data looks up the mapper between the skeletons and stores it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b2cae0 -- PARTIAL: for each of the owner's (self+0x40 -> +0x98) child entries, walk the
// matching list returned by sub_140b2ef70 and, for each element whose key pair does not match
// (sub_140aa58f0), append it to the owner's pointer vector at self+0x10 (count at +0x18, growing
// via sub_140aa3780) with an addref (sub_140aa26b0) and release (sub_140aa2770). The iterator
// setup (sub_140ab16c0) and the match predicate are external. Not byte-matched.
#include "types/hkbCharacterStringData.h"
#include "types/hkaSkeleton.h"
#include "types/hkbCharacterSetup.h"
#include "global_names.h"  // global names
#include "types/hkbCharacterData.h"

namespace {
// Struct_140b2cae0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b2cae0_unk18 {
    unsigned char _pad_0[0x10];
    unsigned long long name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2cae0_unk18) == 0x18, "Struct_140b2cae0_unk18 layout");
}

namespace {
// Struct_140b2cae0_lVar8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b2cae0_lVar8 {
    unsigned char _pad_0[0x18];
    long long skeleton;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2cae0_lVar8) == 0x20, "Struct_140b2cae0_lVar8 layout");
}
extern "C" char PTR_vftable_1420bce08[];
extern "C" char DAT_1432612d0[];
extern "C" char DAT_143270100[];
extern "C" void hkReferencedObject_AddReference(void* p);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(void* p);  // 140aa2770
extern "C" void hkArrayUtil_reserveMore(void* vt, void* vec, unsigned long long n);  // 140aa3780
extern "C" int hkString_strCmp(unsigned long long a, unsigned long long b);  // 140aa58f0
extern "C" unsigned long long hkClass_getName(void* it);  // 140ab16c0
extern "C" long long hkRootLevelContainer_findObjectByType(unsigned long long a, unsigned long long b, long long cur);  // 140b2ef70

extern "C" void sub_140b2cae0(hkbCharacterSetup* characterSetup, long long* loader /* src: GUESS (medium) */, void* animationName /* src: GUESS (medium) */) {
    hkbCharacterSetup* const self_ = characterSetup;
    if (characterSetup == nullptr) return;
    hkaSkeleton* animationSkeleton = self_->animationSkeleton;
    if (animationSkeleton == 0 || self_->data == nullptr) return;
    hkbCharacterStringData* characterStringData = (hkbCharacterStringData*)*(long long*)&self_->data->stringData;
    if (characterStringData == 0) return;
    int size = characterStringData->retargetingSkeletonMapperFilenames.size;
    long long index = 0;
    if (size > 0) {
        do {
            unsigned long long uVar6 = ((unsigned long long (*)(void*, void*, unsigned long long, void*))((void**)*(void**)loader)[0x18 / 8])(loader, animationName,
                                                                                                                                               ((unsigned long long*)characterStringData->retargetingSkeletonMapperFilenames.data)[index] & ~1ull, hkRootLevelContainerClass);
            unsigned long long typeName = hkClass_getName(hkaSkeletonMapperClass);
            for (Struct_140b2cae0_lVar8* prevObject = (Struct_140b2cae0_lVar8*)hkRootLevelContainer_findObjectByType(uVar6, typeName, 0); prevObject != 0;
                 prevObject = (Struct_140b2cae0_lVar8*)hkRootLevelContainer_findObjectByType(uVar6, typeName, (long long)prevObject)) {
                int nameOrder = hkString_strCmp((unsigned long long)animationSkeleton->name._data & ~1ull,
                                                ((Struct_140b2cae0_unk18*)prevObject->skeleton)->name & ~1ull);
                if (nameOrder == 0) {
                    hkReferencedObject_AddReference(prevObject);
                    if ((unsigned int)self_->retargetingSkeletonMappers.size == ((unsigned int)self_->retargetingSkeletonMappers.capacityAndFlags & 0x3FFFFFFFu)) {
                        hkArrayUtil_reserveMore(PTR_vftable_1420bce08, &characterSetup->retargetingSkeletonMappers, 8);
                    }
                    long long* newMapperSlot = &((long long*)self_->retargetingSkeletonMappers.data)[(long long)self_->retargetingSkeletonMappers.size];
                    if (newMapperSlot != nullptr) {
                        hkReferencedObject_AddReference(prevObject);
                        *newMapperSlot = (long long)prevObject;
                    }
                    self_->retargetingSkeletonMappers.size = self_->retargetingSkeletonMappers.size + 1;
                    hkReferencedObject_RemoveReference(prevObject);
                }
                typeName = hkClass_getName(hkaSkeletonMapperClass);
            }
            ++index;
        } while (index < size);
    }
}
