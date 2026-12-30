// name: `anonymous namespace'::PreloadCellAtLocation  // src: FO4_PDB (?PreloadCellAtLocation@?A0x1eb8b661@@YAXAEBVNiPoint3@@AEAV?$BSScrapArray@V?$BSTPoint2@HV?$BSTPointDefaultOps@H@@@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 4.8 above the next one)
// sub_14065fda0: loop over uint array, probe entries via sub_14018ff80, filter by distance vs threshold, append (float,int) pairs to global BSTArray.
#include "types/NiRefObject.h"
#include "types/PlayerCharacter.h"
#include "types/NiAVObject.h"
#include "types/_nested.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_RefRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_14065fda0_entries_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14065fda0_entries_el {
    float distanceSquared;                        // 00  src: GUESS (medium)
    unsigned int handle;                 // 04  src: GUESS (medium)
};
}
struct PlayerCharacter;

namespace {
// Struct_14065fda0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14065fda0_node {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
};
static_assert(sizeof(Struct_14065fda0_node) == 0xF8, "Struct_14065fda0_node layout");
}

struct IAllocatorFunctor;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned DAT_1432307b0[];
extern "C" unsigned DAT_1432307a8;
extern "C" char* DAT_1432307a0;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_141b5be28;

namespace {
struct RefRel {
    char* p;
    RefRel(char* q) : p(q) {}
    ~RefRel() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_RefRel_p*)p)->unk20[0])->DeleteThis();
    }
};
}

extern "C" long long sub_14065fda0(clib::BSTArray<void>* handleList /* src: GUESS (low) */, float** maxDistSq /* src: GUESS (low) */) {
    unsigned count = handleList->size;  // src: GUESS (medium)
    if (count) {
        int* cur = (int*)handleList->data;  // src: GUESS (medium)
        int* end = cur + count;  // src: GUESS (medium)
        if (cur != end) {
            do {
                unsigned handle = *(unsigned*)cur;  // src: GUESS (high)
                TESObjectREFR* refPtr = 0;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &refPtr);
                TESObjectREFR* ref = refPtr;  // src: GUESS (medium)
                {
                    // keeps the refcounted reference alive for this iteration
                    RefRel refHold((char*)ref);  // src: GUESS (low)
                    if (ref) {
                        if (ref->Get3D2()) {
                            NiAVObject* node = ref->Get3D2();  // src: GUESS (medium)
                            if (!((unsigned char)(node->flags >> 0x14) & 1)) {
                                PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium)
                                float dz = player->data.location.z - ref->data.location.z;  // src: GUESS (medium)
                                float dy = player->data.location.y - ref->data.location.y;  // src: GUESS (medium)
                                float dx = player->data.location.x - ref->data.location.x;  // src: GUESS (medium)
                                float* bounds = ref->GetMultiBoundHalfExtent();  // src: GUESS (medium)
                                float radius = bounds[0] > bounds[1] ? bounds[0] : bounds[1];  // src: GUESS (medium)
                                float distSq = ((dx * dx + dy * dy) + dz * dz) - radius * radius;  // src: GUESS (medium)
                                float clampedDistSq = distSq > kFloat_1_copy10 ? distSq : kFloat_1_copy10;  // src: GUESS (medium)
                                if (clampedDistSq < **maxDistSq) {
                                    // allocator pair passed by address to the growth routine
                                    void* allocPair[2];  // src: GUESS (low)
                                    allocPair[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                                    allocPair[1] = &g_Main_DrawWorld_Init_BSTArrayHeapAllocator;
                                    unsigned slot = BSTArrayBase_AddUninitialized(g_Main_DrawWorld_Init_BSTArrayBase, allocPair, g_PreloadCellAtLocation_int, 8);  // src: GUESS (medium)
                                    allocPair[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                                    if (slot != 0xFFFFFFFFu) {
                                        char* entries = g_Main_DrawWorld_Init_BSTArrayHeapAllocator;  // src: GUESS (medium)
                                        ((Struct_14065fda0_entries_el*)entries)[(size_t)slot].distanceSquared = clampedDistSq;
                                        *(unsigned*)&((Struct_14065fda0_entries_el*)entries)[(size_t)slot].handle = handle;
                                    }
                                }
                            }
                        }
                    }
                }
                ++cur;
            } while (cur != end);
        }
    }
    return 1;
}
