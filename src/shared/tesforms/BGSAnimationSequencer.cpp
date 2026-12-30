// BGSAnimationSequencer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAnimationSequencer.h
#include "types/BGSAnimationSequencer.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "types/BSAnimationGraphEvent.h"
#include <string.h>
#include "types/_nested.h"
// destroy owned entries (stride 0x18) then reset counters and re-init tail
namespace {
// Struct_1401f3ad0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f3ad0_self {
    unsigned char _pad_0[0x10];
    unsigned char sequences[0x4];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int capacity;                          // 14  src: GUESS (medium)
    unsigned int freeCount;                 // 18  src: GUESS (low)
    unsigned int freeIndex;                 // 1C  src: GUESS (low)
    unsigned char _pad_20[0x10];
    void* entries;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1401f3ad0_self) == 0x38, "Struct_1401f3ad0_self layout");
}
typedef void (*VFd)(void*, int);
extern "C" void BSFixedString_Release(void*);
extern "C" void ClearEntriesAndFreeBuffer(void*);
// 1401f41c0
namespace {
struct Obj23 {
    virtual ~Obj23();
};
struct En23 {
    long long a;
    Obj23* o;
    long long f;
    ~En23() {
        if (f != 0) {
            if (o != 0) delete o;
            f = 0;
            BSFixedString_Release(this);
        }
    }
};
}
// Opaque_1401f3c40_chainHead: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f3c40_chainHead;
extern "C" void* InputEvent_QUserEvent_7eed0(void);
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
// 140eb0f90
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);
extern "C" long long BSTScatterTable_RemoveByKey(void* self, void* p);
// Opaque_1401f3d70_outObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f3d70_outObj;

// sub_1401f3ad0  name: BGSAnimationSequencer::~BGSAnimationSequencer  // src: FO4_PDB (BGSAnimationSequencer::~BGSAnimationSequencer, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.795), agrees with candidate rank 1)
// destroy owned entries (stride 0x18) then reset counters and re-init tail
void BGSAnimationSequencer::Destruct_1401f3ad0() {
    SKD_FN(1401f3ad0);
    Struct_1401f3ad0_self* self = (Struct_1401f3ad0_self*)this;
    En23* entries = (En23*)self->entries;  // src: GUESS (medium) (array base at +0x30, stride 0x18)
    unsigned liveCount;  // src: GUESS (low) (count written to +0x18 and +0x1c)
    // a null array has nothing to destroy; only the count is reset
    if (entries == 0) {
        self->capacity = 0;
        liveCount = 0;
    } else {
        int remaining = self->capacity;  // src: GUESS (medium) (entry count at +0x14)
        liveCount = 0;
        if (remaining != 0) {
            do {
                remaining = remaining - 1;
                entries->~En23();
                entries = entries + 1;
            } while (remaining != 0);
            liveCount = self->capacity;
        }
    }
    self->freeCount = liveCount;
    self->freeIndex = liveCount;
    ClearEntriesAndFreeBuffer(&self->sequences);
}

// sub_1401f3c40  name: BGSAnimationSequencer::TriggerNextAnim  // src: LE_MAP (?TriggerNextAnim@BGSAnimationSequencer@@SAPAVBGSActionData@@ABUBSAnimationGraphEvent@@PAV?$BSTEventSource@UBSAnimationGraphEvent@@@@@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1401f3c40: parse "<name>_End" string from a1, build a 2-object chain via callees, call vtbl+0x228 on a1[1], return result.
// static
long long BGSAnimationSequencer::TriggerNextAnim(BSAnimationGraphEvent* args /* src: GUESS (low) */) {
    SKD_FN(1401f3c40);
    long long result = 0;  // src: GUESS (medium)
    char Destination[296];  // src: GUESS (low)
    void* chainA[2];  // src: GUESS (medium)
    void* chainB[2];  // src: GUESS (medium)
    Opaque_1401f3c40_chainHead* chainHead = (Opaque_1401f3c40_chainHead*)InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
    BSFixedString_ctor_b1040(chainA, chainHead);
    const char* name = args->tag.data;  // src: GUESS (medium)
    u64 len = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
    do
        ++len;
    while (name[len]);
    // Only names ending in "_End" take the chain-building path.
    if (len > 4 && !_stricmp(&name[len - 4], "_End")) {
        strncpy_s(Destination, len - 4 + 1, name, len - 4);
        BSFixedString_ctor_b0f90(chainB, Destination);
        BSFixedString_assign_b11e0(chainA, chainB);
        BSFixedString_Release(chainB);
        TESObjectREFR* target = args->holder;  // src: GUESS (medium)
        if (target) {
            int* child = (int*)target->GetSequencer();  // src: GUESS (medium)
            if (child) {
                if (*child)
                    result = BSTScatterTable_RemoveByKey(child, chainA);
            }
        }
    }
    BSFixedString_Release(chainA);
    return result;
}

// sub_1401f3d70  name: BGSAnimationSequencer::AnimNameFromEndEvent  // src: FO4_PDB (?AnimNameFromEndEvent@BGSAnimationSequencer@@CA_NAEBVBSFixedString@@AEAV2@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.2, 3.2 above the next one)
// Parses a "<name>_End" string: strips the suffix, builds a BSFixedString into outObj, returns 1 on match.
// static
char BGSAnimationSequencer::AnimNameFromEndEvent(const char** inName /* src: GUESS (medium) */, void* outObj__p) {
    SKD_FN(1401f3d70);
    Opaque_1401f3d70_outObj* outObj /* src: GUESS (medium) */ = (Opaque_1401f3d70_outObj*)outObj__p;
    const char* str = *inName;  // src: GUESS (high)
    u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (high)
    do
        ++len;
    while (str[len]);
    // Only names longer than "_End" that end with it are accepted.
    if (len <= 4 || _stricmp(&str[len - 4], "_End"))
        return 0;
    char baseName[272];  // src: GUESS (medium)
    strncpy_s(baseName, len - 3, str, len - 4);
    char* builtStr;  // src: GUESS (low)
    BSFixedString_ctor_b0f90(&builtStr, baseName);
    BSFixedString_assign_b11e0(outObj, &builtStr);
    BSFixedString_Release(&builtStr);
    return 1;
}
