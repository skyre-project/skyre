// BShkbUtils__ProspectiveEventClipAddingFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkbUtils__ProspectiveEventClipAddingFunctor.h
#include "types/Struct_140be3ac0.h"
#include "types/hkaDefaultAnimationControl.h"
#include "types/hkbStateMachine.h"
#include "types/BShkbUtils__ProspectiveEventClipAddingFunctor.h"
#include "types/hkbClipGenerator.h"
#include "types/hkbGenerator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140be3ac0_data_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140be3ac0_data_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140be3ac0_stateIndex: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140be3ac0_stateIndex {
    unsigned char _pad_0[0x58];
    char* generator;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140be3ac0_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140be3ac0_d {
    unsigned char _pad_0[0x2];
    unsigned short stateId;  // 02  src: GUESS (medium)
};
}

namespace {
// Struct_140be3ac0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be3ac0_unk10 {
    unsigned char _pad_0[0x8];
    char* eventIds;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int eventCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140be3ac0_unk10) == 0x20, "Struct_140be3ac0_unk10 layout");
}

namespace {
// Struct_140be3ac0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be3ac0_node {
    unsigned char _pad_0[0x4];
    unsigned int weight;                 // 04  src: GUESS (low)
    unsigned short depth;               // 08  src: GUESS (medium)
    unsigned short stateId;               // 0A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be3ac0_node) == 0xC, "Struct_140be3ac0_node layout");
}

namespace {
// Struct_140be3d20_params: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be3d20_params {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140be3d20_params) == 0xA, "Struct_140be3d20_params layout");
}

namespace {
// Struct_140be3d20_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be3d20_record {
    unsigned char _pad_0[0x8];
    float playbackSpeed;                        // 08  src: GUESS (low)
    float paramFirst;                        // 0C  src: GUESS (low)
    float paramSecond;                        // 10  src: GUESS (low)
    float timeOffset;                        // 14  src: GUESS (low)
    unsigned char isLooping;                // 18  src: GUESS (low)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140be3d20_record) == 0x20, "Struct_140be3d20_record layout");
}

namespace {
// Struct_140be3ac0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be3ac0_entry {
    void* stateMachine;                        // 00  src: GUESS (low)
    int stateId;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* parentOverride;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140be3ac0_entry) == 0x18, "Struct_140be3ac0_entry layout");
}

namespace {
// Struct_140be3d20_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be3d20_holder {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be3d20_holder) == 0x20, "Struct_140be3d20_holder layout");
}

namespace {
// Struct_140be3ac0_cand: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be3ac0_cand {
    void* stateMachine;                        // 00  src: GUESS (medium)
    unsigned short stateId;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    void* parentOverride;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140be3ac0_cand) == 0x18, "Struct_140be3ac0_cand layout");
}
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* unused, void* functor, unsigned n, unsigned a);  // 140ce09f0
extern "C" int hkbStateMachine_getStateIndex(hkbStateMachine* a1, int a2);  // 140af4a30
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" unsigned sub_140be1f70(char* table, hkbGenerator* first, void* second);
extern "C" char hkbStateMachine_CollectActiveTransitionTargets(char* context, char* stateMachine, unsigned a3, unsigned eventID, void* arr);  // 140be4d00
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
namespace {
// BSScrapArray<Entry>: {allocator +0, data +8, capacity +0x10, size +0x18}
struct Scrap {
    void* alloc;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct Functor {
    void* vtbl;
    void* arr;
};
struct Key {
    unsigned long long q;
    unsigned d;
    unsigned pad;
};
}
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
namespace {
struct Functor_140be3d20 {
    void* vtbl;
    void* arr;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141a08db8[];

// sub_140be3ac0  name: BShkbUtils::ProspectiveEventClipAddingFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BShkbUtils::GraphInspectionFunctor; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140be3ac0: visits the pending targets of a node (a1+0x10 table/depth, a1+0x18 current depth,
// a1+0x1c done flag): collects candidates into a BSScrapArray of 0x18-byte entries via sub_140be4d00, then either
// records the leaf (sub_140be1f70) or recurses through vtable slot 6 for each candidate. Returns "any hit".
unsigned int BShkbUtils__ProspectiveEventClipAddingFunctor::VisitNodeTargets(char* cursor /* src: GUESS (low) */, char* query /* src: GUESS (low) */, char* node /* src: GUESS (low) */, char* leafSink /* src: GUESS (low) */) {
    SKD_FN(140be3ac0);
    unsigned char anyHit = 0;  // src: GUESS (medium) accumulated "found a hit" result
    if (this->hasReachedTargetDepth || this->currentDepth >= ((Struct_140be3ac0_unk10*)this->targetPath)->eventCount)
        return (unsigned int)(unsigned char)(anyHit);
    Scrap candidates;  // src: GUESS (medium) BSScrapArray of pending candidates
    candidates.alloc = 0;
    candidates.data = 0;
    candidates.cap = 0;
    BSTArrayBase_ctor((char*)&candidates.size);
    Functor f;
    f.vtbl = vtbl_1417efb40;
    f.arr = &candidates;
    BSTArrayBase_InitialReserve(&candidates.size, &f, 5, 0x18);
    f.vtbl = vtbl_1417e1408;
    unsigned maxDepth = ((Struct_140be3ac0_node*)node)->depth ? (unsigned)((Struct_140be3ac0_node*)node)->stateId : 0xffffffffu;  // src: GUESS (low)
    if (hkbStateMachine_CollectActiveTransitionTargets(cursor, query, maxDepth, ((unsigned*)((Struct_140be3ac0_unk10*)this->targetPath)->eventIds)[this->currentDepth], &candidates)) {
        ((Struct_140be3ac0_node*)node)->weight = 0x3f800000;
        unsigned newDepth = ++this->currentDepth;  // src: GUESS (low) depth after descending
        unsigned count = candidates.size;  // src: GUESS (medium) candidate count
        if (count) {
            unsigned long long i = 0;  // src: GUESS (medium) outer loop index
            do {
                Struct_140be3ac0_entry* entry = (Struct_140be3ac0_entry*)&((Struct_140be3ac0_data_el*)candidates.data)[i];  // src: GUESS (medium) current 0x18-byte candidate
                if (this->currentDepth == ((Struct_140be3ac0_unk10*)this->targetPath)->eventCount) {
                    this->hasReachedTargetDepth = 1;
                    hkbStateMachine* stateMachine = (hkbStateMachine*)(entry->stateMachine);  // src: GUESS (medium)
                    if (stateMachine) {
                        int stateIndex = hkbStateMachine_getStateIndex(stateMachine, entry->stateId);  // src: GUESS (low)
                        hkbGenerator* leafTarget = (hkbGenerator*)(((Struct_140be3ac0_stateIndex*)(*(char**)&((char**)stateMachine->states.data)[stateIndex]))->generator);  // src: GUESS (low)
                        if (leafTarget) {
                            sub_140be1f70(leafSink, leafTarget, entry->parentOverride);
                            anyHit = 1;
                        }
                        count = candidates.size;
                    }
                } else {
                    Key key;  // src: GUESS (medium) per-node key built from node header
                    key.q = *(unsigned long long*)node;
                    key.d = *(unsigned*)&((Struct_140be3ac0_node*)node)->depth;
                    *(unsigned short*)&key.d += 1;
                    unsigned long long j = 0;  // src: GUESS (medium) inner loop index
                    if (count) {
                        do {
                            Struct_140be3ac0_cand* cand = (Struct_140be3ac0_cand*)&((Struct_140be3ac0_data_el*)candidates.data)[j];  // src: GUESS (medium) inner candidate
                            if (cand->stateMachine) {
                                char* savedParent = (char*)((Struct_140be3ac0*)cursor)->parentOverride;  // src: GUESS (low) [retyped cursor -> Struct_140be3ac0: GUESS (confidence: low), read off the code]
                                char* newParent = savedParent;  // src: GUESS (low)
                                if (cand->parentOverride)
                                    newParent = (char*)cand->parentOverride;
                                ((Struct_140be3ac0*)cursor)->parentOverride = newParent;
                                ((Struct_140be3ac0_d*)(&key.d))->stateId = cand->stateId;
                                char childHit = ((char (*)(char*, char*, void*, void*, void*))(*(const BShkbUtils__ProspectiveEventClipAddingFunctor_vtbl**)this)->operator___6)((char*)this, cursor, cand->stateMachine, &key, leafSink);  // src: GUESS (low)
                                if (childHit || anyHit)
                                    anyHit = 1;
                                ((Struct_140be3ac0*)cursor)->parentOverride = savedParent;
                                count = candidates.size;
                            }
                            j = (unsigned)(j + 1);
                        } while ((unsigned)j < count);
                    }
                }
                i = (unsigned)(i + 1);
            } while ((unsigned)i < count);
            newDepth = this->currentDepth;
        }
        this->currentDepth = newDepth - 1;
    }
    if (candidates.data) {
        BSScrapArrayAllocator_Deallocate(&candidates);
        candidates.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&candidates.size);
    return (unsigned int)(unsigned char)(anyHit);
}

// sub_140be3d20  name: BShkbUtils::ProspectiveEventClipAddingFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of BShkbUtils::GraphInspectionFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140be3d20: builds a 0x20-byte record {BSFixedString name, 4 floats, flag byte} from a4/a5 and
// appends it to the scrap-allocated array at (*(a1+8)) (data +8, capacity +0x10, size +0x18).
// a3 arrives in xmm2 (third argument slot); a5 is the fifth (stack) argument.
char BShkbUtils__ProspectiveEventClipAddingFunctor::AppendClipRecord(void* unusedArg /* src: GUESS (low) */, float timeOffset /* src: GUESS (low) */, hkbClipGenerator* clip /* src: GUESS (medium) */, float* params /* src: GUESS (medium) */) {
    SKD_FN(140be3d20);
    if (!((Struct_140be3d20_params*)params)->unk08 || !this->hasReachedTargetDepth)
        return 0;
    float localTimeOffset = 0.0f;  // src: GUESS (low)
    hkaDefaultAnimationControl* animControl = clip->animationControl;  // src: GUESS (low)
    if (animControl)
        localTimeOffset = animControl->localTime + timeOffset;
    bool isLooping = (clip->flags & 4) != 0;  // src: GUESS (low)
    float paramSecond = params[1];  // src: GUESS (low)
    float paramFirst = params[0];  // src: GUESS (low)
    float playbackSpeed = clip->playbackSpeed;
    char* fixedName = 0;  // src: GUESS (medium)
    BSFixedString_ctor_b0f90(&fixedName, (const char*)((unsigned long long)clip->name._data & ~1ull));
    Struct_140be3d20_holder* holder = (Struct_140be3d20_holder*)this->clips;  // src: GUESS (medium)
    Functor_140be3d20 functor;  // src: GUESS (medium)
    functor.vtbl = vtbl_1417efb40;
    functor.arr = holder;
    unsigned newIndex = BSTArrayBase_AddUninitialized(&holder->count, &functor, holder->capacity, 0x20);  // src: GUESS (low)
    functor.vtbl = vtbl_1417e1408;
    Struct_140be3d20_record* record = &((Struct_140be3d20_record*)holder->entries)[(unsigned long long)newIndex];  // src: GUESS (medium)
    BSFixedString_ctor_b1040((void**)record, (void* const*)&fixedName);
    record->playbackSpeed = playbackSpeed;
    record->paramFirst = paramFirst;
    record->paramSecond = paramSecond;
    record->timeOffset = localTimeOffset;
    record->isLooping = isLooping;
    BSFixedString_Release((clib::BSFixedString*)&fixedName);
    return 1;
}

// sub_140be4090  name: BShkbUtils::ProspectiveEventClipAddingFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BShkbUtils::GraphInspectionFunctor; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// GraphInspectionFunctor scalar deleting dtor: set vtable, optionally free (size 0x20), return this.
BShkbUtils__ProspectiveEventClipAddingFunctor* BShkbUtils__ProspectiveEventClipAddingFunctor::Destruct_140be4090(char flags /* src: GUESS (medium) */) {
    SKD_FN(140be4090);
    *(void**)this = BShkbUtils_GraphInspectionFunctor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
