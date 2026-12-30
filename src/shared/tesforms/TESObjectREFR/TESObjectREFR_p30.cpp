// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
#include "types/TESObjectREFR.h"
#include "mem_tag_smart_ptr_rwlock.h"
#include <stdlib.h>
#include "global_names.h"  // global names
namespace {
// Struct_1403befc0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403befc0_cur {
    long long key;                    // 00  src: GUESS (medium)
    long long storedValue;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403befc0_cur) == 0x18, "Struct_1403befc0_cur layout");
}
extern "C" char DAT_1431e0530[];
extern "C" long long Actor_GetActorBase(void*);  // 14069dcd0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" char* DAT_14209c9b0;
extern "C" unsigned DAT_14209c994;
extern "C" char* PTR_DAT_14209c9a0;
extern "C" int DAT_14209c998;
namespace {
struct E {
    long long a, b, c;
};
struct G {
    void* p;
    G(void* q) {
        p = q;
        BSReadWriteLock_LockForWrite(q);
    }
    ~G() { BSReadWriteLock_UnlockForWrite(p); }
};
}

// sub_1403befc0  name: TESNPC::ClearUniqueActor  // src: FO4_PDB (order: between 1403beed0 and 1403bf0f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 243, here 287)
// sub_1403befc0 -- under a global lock, erase this object's handle from a chained hash set (24-byte buckets)
void TESObjectREFR::RemoveFromHandleTable() {
    SKD_FN(1403befc0);
    // bit 14 of formFlags: skip when set
    if (((this->formFlags >> 0xe) & 1) == 0) {
        G g(UniqueActorLock);  // src: GUESS (medium) RAII read/write lock guard
        long long key = Actor_GetActorBase(this);  // src: GUESS (medium) hash key derived from the object
        unsigned h;  // src: GUESS (medium) bucket hash
        BSCRC32_CRC_8Bytes(&h, key);
        if (g_TESNPC_ptr_4) {
            Struct_1403befc0_cur* e = &((Struct_1403befc0_cur*)g_TESNPC_ptr_4)[(unsigned long long)((g_TESNPC_int_2 - 1u) & h)];  // src: GUESS (medium) bucket head
            if (e->next != 0) {
                Struct_1403befc0_cur* prev = 0;  // src: GUESS (medium) previous chain node
                Struct_1403befc0_cur* cur;  // src: GUESS (medium) current chain node
                do {
                    cur = e;
                    if (cur->key == key) {
                        E* nx = (E*)cur->next;  // src: GUESS (medium) next chain node
                        if ((char*)nx == PTR_DAT_14209c9a0) {
                            if (prev) prev->next = (long long)PTR_DAT_14209c9a0;
                            cur->next = 0;
                        } else {
                            cur->next = 0;
                            if (nx == 0) {
                                cur->key = 0;
                                cur->storedValue = 0;
                                cur->next = 0;
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *(E*)cur = *nx;
                            }
                            nx->c = 0;
                        }
                        g_TESNPC_ClearUniqueActor_count = g_TESNPC_ClearUniqueActor_count + 1;
                        break;
                    }
                    e = (Struct_1403befc0_cur*)cur->next;
                    prev = cur;
                } while ((char*)cur->next != PTR_DAT_14209c9a0);
            }
        }
    }
}
