// name: BSVisit::TraverseScenegraphNPCollision<<lambda_10e7051753dd422ef460698c15e9bac6> >  // src: FO4_PDB (??$TraverseScenegraphNPCollision@V<lambda_10e7051753dd422ef460698c15e9bac6>@@@BSVisit@@YA?AW4BSVisitControl@0@PEAVNiAVObject@@AEBV<lambda_10e7051753dd422ef460698c15e9bac6>@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 10.0, 4.2 above the next one)
// sub_14024c340 -- recursive search: when p1[8] holds an object whose vtbl[2] chain contains &DAT_143337690,
// call sub_14106b580 on it; then walk p1's children (vtbl[3] node, arr +0x118, count u16 +0x122) recursively,
// returning the first non-trivial result.
#include "types/BSFadeNode.h"
#include "skd_ints.h"
#include "types/bhkNiCollisionObject.h"
#include "global_names.h"  // global names

namespace {
struct Struct_14024c340_entry;
}

namespace {
// Struct_14024c340_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024c340_entry {
    unsigned char _pad_0[0x8];
    Struct_14024c340_entry* unk08;  // 08
};
static_assert(sizeof(Struct_14024c340_entry) == 0x10, "Struct_14024c340_entry layout");
}

namespace {
// Struct_14024c340_childHost: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14024c340_childHost {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14024c340_childHost) == 0x128, "Struct_14024c340_childHost layout");
}
extern "C" char DAT_143337690[];
extern "C" void bhkNiCollisionObject_ForceNoSync(bhkNiCollisionObject* p);  // 14106b580

extern "C" void* sub_14024c340(BSFadeNode* self /* src: GUESS (low) */, BSFadeNode* ctx /* src: GUESS (low) */) {
    void* lastResult = nullptr;  // src: GUESS (low)
    if (self == nullptr) {
        return nullptr;
    }
    void** obj = (void**)((void**)self)[8];  // src: GUESS (medium)
    if (obj != nullptr) {
        Struct_14024c340_entry* entry = (Struct_14024c340_entry*)((void* (*)(void*))(*(void***)obj)[2])(obj);  // src: GUESS (medium)
        bool found = false;  // src: GUESS (medium)
        for (; entry != nullptr; entry = entry->unk08) {
            if ((char*)entry == fBS2HkScaleSC) {
                found = true;
                break;
            }
        }
        bhkNiCollisionObject* match = (bhkNiCollisionObject*)(found ? (void*)obj : nullptr);  // src: GUESS (medium)
        if (match != nullptr) {
            bhkNiCollisionObject_ForceNoSync(match);
        }
    }
    Struct_14024c340_childHost* childHost = (Struct_14024c340_childHost*)((void* (*)(void*))(*(const BSFadeNode_vtbl**)self)->AsNode)(self);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
    if (childHost != nullptr) {
        unsigned short childCount = childHost->unk122;  // src: GUESS (medium)
        unsigned long long resultAcc = 0;  // src: GUESS (low)
        u64 byteOff = 0;  // src: GUESS (low)
        unsigned int idx = 0;  // src: GUESS (medium)
        if (childCount != 0) {
            do {
                if ((unsigned int)resultAcc == 1) {
                    return (void*)resultAcc;
                }
                lastResult = sub_14024c340((BSFadeNode*)(*(void***)((char*)childHost->unk118 + byteOff)), ctx);  // src: GUESS (low)
                resultAcc = (unsigned long long)(unsigned int)(unsigned long long)lastResult;
                idx = idx + 1;
                byteOff += 8;
            } while (idx < childCount);
        }
    }
    return lastResult;  // src: GUESS (low)
}
