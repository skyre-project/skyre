// name: std::_Copy<bnet::OwnedPointer>  // src: GUESS (confidence: high) (copies a range of 16-byte smart-pointer elements into destination array)
// sub_1414271d0: copies a range of 16-byte smart-pointer elements into destination array
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void bnet_JsonValue_FreeCallback(char* a);  // 1414261c0
extern "C" __int64* bnet_OwnedPointer_assign_289c0(__int64* self, __int64* other);  // 1414289c0

namespace {
struct ScopedItem {
    char* ptr;
    void (*deleter)(char*);
    __forceinline ~ScopedItem() {
        if (deleter) {
            deleter(ptr);
        }
        ptr = nullptr;
    }
};
}

extern "C" __int64* sub_1414271d0(uint64_t** a1, uint64_t** end /* src: GUESS (medium) */, __int64* dest /* src: GUESS (medium) */) {
    for (uint64_t** i = a1; i != end; i += 2) {
        uint64_t* src = *i;
        uint64_t* copy = (uint64_t*)g_bnet_ModDetails_dtor_pItem(0x10);
        copy[0] = src[0];
        copy[1] = src[1];
        {
            ScopedItem tmp;
            tmp.ptr = (char*)copy;
            tmp.deleter = &bnet_JsonValue_FreeCallback;
            bnet_OwnedPointer_assign_289c0(dest, (__int64*)&tmp);
        }
        dest += 2;
    }
    return dest;
}
