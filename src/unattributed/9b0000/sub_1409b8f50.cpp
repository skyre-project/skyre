// name: BSTSmartPointerIntrusiveRefCount<SkyrimScript::FragmentSystem::BeginEndFragments>::Release  // src: GUESS (confidence: high) (drops a reference on a record of two fragments, used by the scene phase begin and end functions)
// sub_1409b8f50: release a refcounted record; on last release drop its two refcounted children
// (+0x10 then +0x8), each destroyed via sub_140eb1100 on two sub-objects, then free the memory.
#include <intrin.h>

namespace {
// Struct_1409b8f50_child10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b8f50_child10 {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b8f50_child10) == 0x18, "Struct_1409b8f50_child10 layout");
}

namespace {
// Struct_1409b8f50_child8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b8f50_child8 {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409b8f50_child8) == 0x18, "Struct_1409b8f50_child8 layout");
}

namespace {
// Struct_1409b8f50_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b8f50_record {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1409b8f50_record) == 0x18, "Struct_1409b8f50_record layout");
}

extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" long long operator_delete_sized(void* p, unsigned int size);  // 1415a743c

extern "C" long long sub_1409b8f50(Struct_1409b8f50_record* record /* src: GUESS (medium) */) {
    long long prevCount;  // src: GUESS (medium)
    if (record) {
        prevCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)record, -1);
        if ((int)prevCount == 1) {
            volatile Struct_1409b8f50_child10* child10 = (Struct_1409b8f50_child10*)record->unk10;  // src: GUESS (low)
            if (child10 && _InterlockedExchangeAdd(&child10->unk00, -1) == 1) {
                BSFixedString_Release((char*)&child10->unk10);
                BSFixedString_Release((char*)&child10->unk08);
                operator_delete_sized((void*)child10, 0x18);
            }
            volatile Struct_1409b8f50_child8* child8 = (Struct_1409b8f50_child8*)record->unk08;  // src: GUESS (low)
            if (child8) {
                if (_InterlockedExchangeAdd(&child8->unk00, -1) == 1) {
                    BSFixedString_Release((char*)&child8->unk10);
                    BSFixedString_Release((char*)&child8->unk08);
                    operator_delete_sized((void*)child8, 0x18);
                }
            }
            return operator_delete_sized(record, 0x18);
        }
        return prevCount;  // src: GUESS (low)
    }
    return 0;
}
