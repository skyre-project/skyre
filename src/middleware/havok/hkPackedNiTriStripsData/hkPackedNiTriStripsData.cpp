// hkPackedNiTriStripsData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkPackedNiTriStripsData.h
#include "types/hkPackedNiTriStripsData.h"
#include "types/NiStream.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_141085680_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141085680_self {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned char _pad_30[0x8];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_141085680_self) == 0x40, "Struct_141085680_self layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char DAT_1420d2238[];
extern "C" char DAT_1420d2254[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {

static __forceinline void* MMAllocate(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

struct TagScope {
    unsigned prev;
    __forceinline TagScope(unsigned tag) : prev(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = prev;
    }
};

struct Elem20 {
    uint32_t a;
    uint32_t b;
    uint32_t c;
    uint32_t d;
    uint32_t e;
    __forceinline Elem20() : c(0), d(0), e(0) {}
    static void* operator new[](size_t size) { return MMAllocate(size); }
    static void operator delete[](void*) noexcept {}
};

struct Elem12 {
    float x;
    float y;
    float z;
    __forceinline Elem12() : x(0.0f), y(0.0f), z(0.0f) {}
    static void* operator new[](size_t size) { return MMAllocate(size); }
    static void operator delete[](void*) noexcept {}
};

struct Tri6 {
    uint16_t a[6];
    static void* operator new[](size_t size) { return MMAllocate(size); }
    static void operator delete[](void*) noexcept {}
};

struct Stream {
    uint64_t vtbl;
    uint32_t pos;
    uint32_t pad;
    int(__fastcall* Read)(Stream*, void*, uint32_t, const void*, uint32_t);
};

static __forceinline void StreamRead(Stream* s, void* dst, uint32_t bytes, const void* strideDesc, uint32_t count) {
    s->pos += s->Read(s, dst, bytes, strideDesc, count);
}

}

// sub_141085680  name: hkPackedNiTriStripsData::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_141085680: deserializes geometry/partition data arrays from a NiStream (alloc tag 0x35)
void hkPackedNiTriStripsData::LoadBinary_141085680(NiStream* streamOwner) {
    SKD_FN(141085680);
    Struct_141085680_self* self = (Struct_141085680_self*)this;
    TagScope tag(0x35);

    Stream* s = (Stream*)streamOwner->iStr;
    uint32_t stride = 4;
    StreamRead(s, &self->unk10, 4, &stride, 1);

    uint32_t count1 = self->unk10;
    Elem20* arr1 = new Elem20[count1];
    self->unk20 = arr1;

    uint32_t ver = streamOwner->header.version;
    if ((uint32_t)(ver - 0x21) <= 0x11) {
        for (uint32_t i = 0; i < self->unk10; ++i) {
            double tmp;
            s = (Stream*)streamOwner->iStr;
            StreamRead(s, &tmp, 8, g_hkPackedNiTriStripsData_LoadBinary_data, 4);
            *(double*)((char*)(self->unk20) + (size_t)i * 0x14) = tmp;
        }
    } else {
        s = (Stream*)streamOwner->iStr;
        StreamRead(s, arr1, self->unk10 * 0x14, g_hkPackedNiTriStripsData_LoadBinary_data, 7);
    }

    s = (Stream*)streamOwner->iStr;
    stride = 4;
    StreamRead(s, &self->unk14, 4, &stride, 1);

    Elem12* arr2;
    if (streamOwner->header.version < 0x22u) {
        arr2 = new Elem12[self->unk14];
    } else {
        s = (Stream*)streamOwner->iStr;
        uint32_t stride1 = 1;
        uint8_t dummy;
        StreamRead(s, &dummy, 1, &stride1, 1);
        arr2 = new Elem12[self->unk14];
    }

    uint32_t count2 = self->unk14;
    self->unk28 = arr2;
    s = (Stream*)streamOwner->iStr;
    StreamRead(s, arr2, count2 * 0xC, g_hkPackedNiTriStripsData_LoadBinary_data_2, 1);

    if (streamOwner->header.version < 0x2Fu && self->unk14 > 0) {
        for (uint32_t i = 0; i < self->unk14; ++i) {
            Elem12* base = (Elem12*)self->unk28;
            base[i].x *= 0.1f;
            base[i].y *= 0.1f;
            base[i].z *= 0.1f;
        }
    }

    s = (Stream*)streamOwner->iStr;
    stride = 2;
    StreamRead(s, &self->unk18, 2, &stride, 1);

    uint16_t count3 = self->unk18;
    Tri6* arr3 = new Tri6[count3];
    self->unk38 = arr3;

    s = (Stream*)streamOwner->iStr;
    StreamRead(s, arr3, (uint32_t)(self->unk18) * 0xC, g_hkPackedNiTriStripsData_LoadBinary_data_2, 1);
}
