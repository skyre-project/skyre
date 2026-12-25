// name: ReadHkArrayInt32  // src: GUESS (confidence: medium) (reads a count then that many int32s from the stream into a reused array; sole caller is bhkListShape)
// sub_1410947f0: read hkArray<int32> from stream at a1+0x298
// Allocator DAT_1420bce08 called through ONE dereference (vtable = qword at the symbol), as retail.
#include "types/NiBinaryStream.h"
#include "types/hkMemoryAllocator.h"
#include "types/NiStream.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410947f0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410947f0_data_el {
    unsigned char unk00[0x4];  // 00
};
}

namespace {
// Struct_1410947f0_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410947f0_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410947f0_DAT_1420bce08) == 0x28, "Struct_1410947f0_DAT_1420bce08 layout");
}

namespace {
struct ArrData {
    char* data;
    int size;
    int capacityAndFlags;
};
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void** DAT_1420bce08;
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}

extern "C" __int64 sub_1410947f0(NiStream* self /* src: GUESS (high) */, ArrData* arr /* src: GUESS (medium) */) {
    TagScope scope(0x2F);  // src: GUESS (medium)
    int i = 0;  // src: GUESS (medium)
    int count = 0;  // src: GUESS (medium)
    NiBinaryStream* stream = self->iStr;  // src: GUESS (medium)
    int elemSize = 4;  // src: GUESS (medium)
    // read element count via the stream's read callback (_readFn at +0x10)
    *(int*)&stream->_absoluteCurrentPos += ((int(__fastcall*)(char*, int*, __int64, int*, int))stream->_readFn)(
        (char*)stream, &count, 4, &elemSize, 1);

    arr->size = 0;
    int cap = arr->capacityAndFlags;  // src: GUESS (medium)
    if (cap >= 0) {
        ((void(__fastcall*)(void***, char*, unsigned int))((const hkMemoryAllocator_vtbl*)hkContainerHeapAllocator_s_alloc)->bufFree)(  // class: GUESS (confidence: medium) (read, not recorded)
            &hkContainerHeapAllocator_s_alloc, arr->data, (cap & 0x3FFFFFFF) * 4);
    }
    arr->data = nullptr;
    arr->capacityAndFlags = 0x80000000;

    int n = count;  // src: GUESS (low)
    if (n > 0) {
        int allocCount = n < 0 ? 0 : n;  // src: GUESS (low)
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, arr, allocCount, 4);
    }
    arr->size = n;
    unsigned int totalBytes = count * 4;  // src: GUESS (medium)
    if (count > 0) {
        do {
            char* dst = (char*)&((Struct_1410947f0_data_el*)arr->data)[(int64_t)i];  // src: GUESS (medium)
            NiBinaryStream* loopStream = self->iStr;  // src: GUESS (medium)
            elemSize = 4;
            *(int*)&loopStream->_absoluteCurrentPos += ((int(__fastcall*)(char*, char*, __int64, int*, int))loopStream->_readFn)(
                (char*)loopStream, dst, 4, &elemSize, 1);
            ++i;
        } while (i < count);
    }
    return totalBytes;
}
