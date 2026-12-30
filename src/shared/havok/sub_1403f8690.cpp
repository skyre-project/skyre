// name: BSHavokBinding::BindNamedNode  // src: GUESS (confidence: low) (static key "FrontHorseCarriage01" looked up in target, result refcount-swapped into self+0x28)
// sub_1403f8690: vcall(0x128) on self, lazy-init static key, lookup, swap refcounted ptr at self+0x28
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403f8690_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f8690_unk00 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403f8690_unk00) == 0x130, "Struct_1403f8690_unk00 layout");
}

namespace {
// Struct_1403f8690_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f8690_self {
    Struct_1403f8690_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    void* carriageNode;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f8690_self) == 0x30, "Struct_1403f8690_self layout");
}

struct Obj;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" unsigned long long BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_4da80(void);  // 14174da80

extern "C" int DAT_1431e0af0;
extern "C" char DAT_1431e0ae8[];
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_1403f8690(Struct_1403f8690_self* self /* src: GUESS (medium) */, NiAVObject* target /* src: GUESS (medium) */, char* arg /* src: GUESS (low) */) {
    try {
        // virtual slot 0x128 takes the second argument before the lookup
        (*(void (**)(void*, void*))(self->vtbl)->unk128)(self, arg);
        unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) (TLS slot index)
        unsigned int tlsOffset = 0x2a08;  // src: GUESS (medium) (offset into the TLS block)
        char* tlsBlock = ((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium) (per-thread block)
        if (bhkCartTether_Init_guard > *(int*)(tlsBlock + tlsOffset)) {
            crt_Init_thread_header(&bhkCartTether_Init_guard);
            // first use: build the static key once
            if (bhkCartTether_Init_guard == -1) {
                BSFixedString_ctor_b0f90(g_strFrontHorseCarriage01, "FrontHorseCarriage01");
                crt_atexit((void (*)(void))BSFixedString_Release_On_4da80);
                crt_Init_thread_footer(&bhkCartTether_Init_guard);
            }
        }
        unsigned long long result = BSUtilities_GetObjectByName((Obj*)target, g_strFrontHorseCarriage01, true);  // src: GUESS (low) (lookup result)
        if (result) {
            NiRefObject* oldPtr = (NiRefObject*)self->carriageNode;  // src: GUESS (medium) (currently held refcounted ptr)
            if (((char*)oldPtr) != (char*)result) {
                _InterlockedIncrement((volatile long*)(result + 8));
                *(unsigned long long*)&self->carriageNode = result;
                // release the previous holder; free it when the count hits zero
                if (oldPtr) {
                    if (_InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, -1) == 1)
                        oldPtr->DeleteThis();
                }
            }
            return 1;
        }
        return 0;
    } catch (...) {
        throw;
    }
}
