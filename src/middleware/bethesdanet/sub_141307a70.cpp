// name: bnet::Session::Make  // src: GUESS (confidence: medium) (allocate 0xD8-byte object, init it, install into a1 ref pair (shared-ptr style), release old)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141307a70: allocate 0xD8-byte object, init it, install into a1 ref pair (shared-ptr style), release old.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/_Ref_count_obj.h"

// _Ref_count_obj in sub_141307a70: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_141307a70_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141307a70_v6 {
    long unk00;  // 00
    unsigned char _pad_4[0x8];
    int weakCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141307a70_v6) == 0x10, "Struct_141307a70_v6 layout");
}

namespace {
// Struct_141307a70_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141307a70_v4 {
    unsigned char _pad_0[0x8];
    void* weakSelf;                        // 08  src: GUESS (medium)
    char* weakBlock;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141307a70_v4) == 0x18, "Struct_141307a70_v4 layout");
}

namespace {
// Struct_141307a70_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141307a70_v5 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141307a70_v5) == 0xC, "Struct_141307a70_v5 layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void std_Ref_count_obj_ctor(void* self, void* p);  // 1413074d0
extern "C" void sub_1413094c0(char* a, char* b);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_141307a70(void** out /* src: GUESS (medium) */, void* payload /* src: GUESS (medium) */) {
    _Ref_count_obj* obj = (_Ref_count_obj*)g_bnet_ModDetails_dtor_pItem(0xD8);
    void* newBlock = obj;
    try {
        std_Ref_count_obj_ctor(obj, payload);
        Struct_141307a70_v4* unk10 = (Struct_141307a70_v4*)&obj->payload;
        out[0] = unk10;
        out[1] = obj;
        if (unk10) {
            Struct_141307a70_v5* weakBlock = (Struct_141307a70_v5*)unk10->weakBlock;
            if (!weakBlock || weakBlock->refCount == 0) {
                if (obj) {
                    _InterlockedIncrement((volatile long*)&obj->unk08);
                    obj = (_Ref_count_obj*)out[1];
                    if (obj)
                        _InterlockedIncrement((volatile long*)&obj->unk0C);
                }
                unk10->weakSelf = unk10;
                volatile Struct_141307a70_v6* oldWeakBlock = (Struct_141307a70_v6*)unk10->weakBlock;
                unk10->weakBlock = (char*)obj;
                if (oldWeakBlock && _InterlockedExchangeAdd((volatile long*)&oldWeakBlock->weakCount, -1) == 1)
                    (*(void (**)(volatile long*))(*(char**)oldWeakBlock + 8))(&oldWeakBlock->unk00);
                if (obj) {
                    if (_InterlockedExchangeAdd((volatile long*)&obj->unk08, -1) == 1) {
                        (**(void (***)(void*))obj)(obj);
                        if (_InterlockedExchangeAdd((volatile long*)&obj->unk0C, -1) == 1)
                            (*(void (**)(void*))(*(char**)obj + 8))(obj);
                    }
                }
            }
        }
    } catch (...) {
        sub_1413094c0((char*)&newBlock, (char*)newBlock);
        throw;
    }
    return out;
}
