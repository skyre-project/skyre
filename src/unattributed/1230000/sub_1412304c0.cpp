// name: ResolveIdKeyedRef  // src: GUESS (confidence: low) (virtual slot 0x20 yields a 32-bit id, hashed bucket lookup, then swaps a refcounted out-pointer with)
// sub_1412304c0: lazy-initialised lookup of a refcounted object keyed by a 32-bit id; swaps *holder and releases the old ref.
#include "types/BSPathingLockData.h"
#include "polymorphic_object.h"
#include "types/PathingStreamLoadGame.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412304c0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412304c0_found {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412304c0_found) == 0xC, "Struct_1412304c0_found layout");
}

namespace {
// Struct_1412304c0_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412304c0_oldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1412304c0_oldRef) == 0x10, "Struct_1412304c0_oldRef layout");
}

namespace {
// Struct_1412304c0_prevRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412304c0_prevRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1412304c0_prevRef) == 0x10, "Struct_1412304c0_prevRef layout");
}

namespace {
// Struct_1412304c0_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412304c0_outRef {
    void* ref;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1412304c0_outRef) == 0x8, "Struct_1412304c0_outRef layout");
}

namespace {
// Struct_1412304c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412304c0_node {
    int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entryObj;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412304c0_node) == 0x18, "Struct_1412304c0_node layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" void dtor_14178dd10(void);
extern "C" char DAT_1420b32b4[];
extern "C" char DAT_1431ed948[];
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_1431edf68;
extern "C" char* DAT_1431edf60;
extern "C" unsigned int DAT_1431ed94c;
extern "C" int DAT_1431ed954;
extern "C" char* DAT_1431ed958;

extern "C" char sub_1412304c0(PathingStreamLoadGame* self /* src: GUESS (high) */, Struct_1412304c0_outRef* outRef /* src: GUESS (medium) */) {
    int lookupId;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (low)
    // virtual slot 0x20 fills lookupId; zero means no id
    self->DoRead_4(&lookupId);
    if (lookupId) {
        Struct_1412304c0_found* found = 0;  // src: GUESS (medium)
        if (ResolveIdKeyedRef_guard > *(int*)((((char**)__readgsqword(0x58))[g_tls_index]) + 0x2a08)) {
            crt_Init_thread_header(&ResolveIdKeyedRef_guard);
            if (ResolveIdKeyedRef_guard == -1) {
                // one-time init of the lookup table and its sentinel node
                crt_memset(ResolveIdKeyedRef_static_data_2, 0, 0x620);
                *(unsigned long long*)&ResolveIdKeyedRef_static_qword = 0;
                ResolveIdKeyedRef_static_ptr = ResolveIdKeyedRef_static_data;
                ResolveIdKeyedRef_static_int = 0;
                ResolveIdKeyedRef_static_ptr_2 = 0;
                crt_atexit(dtor_14178dd10);
                crt_Init_thread_footer(&ResolveIdKeyedRef_guard);
            }
        }
        BSCRC32_CRC_4Bytes(&hash, (unsigned)lookupId);
        if (ResolveIdKeyedRef_static_ptr_2) {
            size_t bucket = hash & (ResolveIdKeyedRef_static_qword - 1);  // src: GUESS (medium)
            Struct_1412304c0_node* node = (Struct_1412304c0_node*)(ResolveIdKeyedRef_static_ptr_2 + 0x18 * bucket);  // src: GUESS (medium)
            if (node->next) {
                do {
                    if (node->key == lookupId) {
                        char* entryObj = (char*)node->entryObj;  // src: GUESS (medium)
                        if (entryObj)
                            found = (Struct_1412304c0_found*)(*(char* (**)(void*, void*))(*(char**)entryObj + 8))(entryObj, ResolveIdKeyedRef_static_ptr);
                        goto label10;
                    }
                    node = (Struct_1412304c0_node*)node->next;
                } while ((char*)node != ResolveIdKeyedRef_static_ptr);
            }
        }
    label10: {
        Struct_1412304c0_oldRef* oldRef = (Struct_1412304c0_oldRef*)outRef->ref;  // src: GUESS (medium)
        if ((char*)found != (char*)oldRef) {
            // take a reference on the new object, drop the reference on the old one
            if (found)
                _InterlockedIncrement((volatile long*)&found->refCount);
            outRef->ref = found;
            if (oldRef) {
                if (_InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
                    ((PolymorphicObject*)oldRef)->DeletingDtor(1);
            }
        }
        ((BSPathingLockData*)outRef->ref)->Read(self);
    }
        return 1;
    } else {
        // no id: release whatever was held
        Struct_1412304c0_prevRef* prevRef = (Struct_1412304c0_prevRef*)outRef->ref;  // src: GUESS (medium)
        if (prevRef) {
            outRef->ref = 0;
            if (_InterlockedDecrement((volatile long*)&prevRef->refCount) == 0)
                ((PolymorphicObject*)prevRef)->DeletingDtor(1);
        }
        return 1;
    }
}
