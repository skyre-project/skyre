// name: GFxAmpMovieInstructionStats::Read  // src: GUESS (confidence: low) (reads the array of instruction times)
// sub_140e5dea0: stream reader for ref-counted element array
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e5dea0_arrData_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e5dea0_arrData_el {
    int instructionOffset;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    long long instructionTime;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5dea0_arrData_el) == 0x10, "Struct_140e5dea0_arrData_el layout");
}

namespace {
// Struct_140e5dea0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e5dea0_obj {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_140e5dea0_obj) == 0x38, "Struct_140e5dea0_obj layout");
}

namespace {
// Struct_140e5dea0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5dea0_a1 {
    unsigned char _pad_0[0x10];
    void* functionStats;                        // 10  src: GUESS (medium)
    unsigned long long size;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e5dea0_a1) == 0x20, "Struct_140e5dea0_a1 layout");
}

namespace {
struct RefObj;
}

extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void GArrayData_Resize(long long* self, unsigned long long newCapacity);  // 140e5f8c0
extern "C" void BSTArray_Resize_5fe30(void* array, void* a2, unsigned long long newSize);  // 140e5fe30

extern "C" char vtbl_1418ef390[];
extern "C" char DAT_141a3b318[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Stream {
    void** vtbl;
    void Read(void* buf, uint64_t len) {
        (*(void(__fastcall**)(Stream*, void*, uint64_t))((char*)vtbl + 0x50))(this, buf, len);
    }
};

struct Elem {
    void* vtbl;
    uint32_t refCount;
    uint32_t pad0C;
    int32_t f10;
    int32_t f14;
    int32_t f18;
    int32_t pad1C;
    long long arrData;
    uint64_t arrSize;
    uint64_t arrCap;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e5dea0(Struct_140e5dea0_a1* container /* src: GUESS (low) */, Stream* stream /* src: GUESS (low) */) {
    uint32_t count = 0;
    stream->Read(&count, 4);

    uint64_t newSize = count;
    uint64_t oldSize = container->size;
    BSTArray_Resize_5fe30(&container->functionStats, &container->functionStats, newSize);
    if (newSize > oldSize) {
        void* base = container->functionStats;
        memset(&((unsigned long long*)base)[oldSize], 0, (newSize - oldSize) * 8);
    }

    for (uint64_t i = 0; i < container->size; ++i) {
        int tag = 2;
        GMemoryHeap* heap = GMemory_pGlobalHeap;
        Elem* obj = (Elem*)heap->vtbl->AllocAutoHeap_E(heap, container, 0x38, &tag);
        if (obj) {
            ((Struct_140e5dea0_obj*)obj)->unk08 = 0;
            ((Struct_140e5dea0_obj*)obj)->unk10 = 0;
            ((Struct_140e5dea0_obj*)obj)->unk18 = 0;
            ((Struct_140e5dea0_obj*)obj)->unk20 = 0;
            ((Struct_140e5dea0_obj*)obj)->unk28 = 0;
            ((Struct_140e5dea0_obj*)obj)->unk30 = 0;
            obj->vtbl = vtbl_1418ef390;
            obj->refCount = 1;
            obj->vtbl = DAT_141a3b318;
            obj->arrData = 0;
            obj->arrSize = 0;
            obj->arrCap = 0;
        } else {
            obj = nullptr;
        }

        Elem** slot = &((Elem**)container->functionStats)[i];
        if (*slot)
            RefCountImpl_Release((RefObj*)*slot);
        *slot = obj;

        Elem* cur = ((Elem**)container->functionStats)[i];

        int32_t v31 = 0;
        stream->Read(&v31, 4);
        cur->f10 = v31;

        int32_t v32 = 0;
        stream->Read(&v32, 4);
        cur->f14 = v32;

        int32_t v25 = 0;
        stream->Read(&v25, 4);
        cur->f18 = v25;

        uint32_t newCapacity = 0;
        stream->Read(&newCapacity, 4);
        GArrayData_Resize(&cur->arrData, newCapacity);

        for (uint64_t j = 0; j < cur->arrSize; ++j) {
            int32_t v27 = 0;
            stream->Read(&v27, 4);
            ((Struct_140e5dea0_arrData_el*)cur->arrData)[j].instructionOffset = v27;

            int64_t v29 = 0;
            stream->Read(&v29, 8);
            ((Struct_140e5dea0_arrData_el*)cur->arrData)[j].instructionTime = v29;
        }
    }
}
