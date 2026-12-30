// name: BSGraphics::Renderer::CreateVertexShaderFromStream  // src: GUESS (confidence: high) (reads a shader record behind magic 0x11223344 and calls CreateVertexShader; pixel and compute twins are so named)
// sub_14100fc10: validate stream tag, alloc record, read fields, resolve 3 tables, vcall slot 0x60.
#include "d3d11_slots.h"
#include "types/MemoryManager.h"
#include "types/BSIStream.h"

namespace {
// Struct_14100fc10_stream: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14100fc10_stream {
    unsigned char _pad_0[0x10];
    signed char isValid;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100fc10_stream) == 0x11, "Struct_14100fc10_stream layout");
}

// Opaque_14100fc10_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100fc10_ctx;

// Opaque_14100fc10_fieldA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100fc10_fieldA;

// Opaque_14100fc10_fieldB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100fc10_fieldB;

// Opaque_14100fc10_slot7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100fc10_slot7;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_14100fc10_slots: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14100fc10_slots {
    unsigned char _pad_0[0x18];
    void* fieldA;                        // 18  src: GUESS (low)
    void* unk20;                        // 20
    void* fieldB;                        // 28  src: GUESS (low)
    void* unk30;                        // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
};
static_assert(sizeof(Struct_14100fc10_slots) == 0x48, "Struct_14100fc10_slots layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSIOStreamTraits_Read(void* s, void* a, unsigned int b);  // 140fe45a0

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_143334ab0[];
extern "C" void* DAT_143331ab0[];
extern "C" void* DAT_143331b50[];
extern "C" void* DAT_143331ba0[];
extern "C" void* DAT_143330190;

extern "C" unsigned int* sub_14100fc10(Opaque_14100fc10_ctx* ctx /* src: GUESS (low) */, BSIStream* stream /* src: GUESS (medium) */) {
    Opaque_14100fc10_slot7* slot7 = 0;  // src: GUESS (medium)
    if (!((Struct_14100fc10_stream*)stream)->isValid)
        return 0;
    char* payload = (char*)&stream->resourceStream;  // src: GUESS (medium)
    int header[4];  // src: GUESS (high)
    BSIOStreamTraits_Read(payload, header, 4);
    if (header[0] != 0x11223344)
        return 0;
    unsigned int recordSize;  // src: GUESS (medium)
    BSIOStreamTraits_Read(payload, &recordSize, 4);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    unsigned int* record = (unsigned int*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)recordSize + 0x68, 0, 0);  // src: GUESS (medium)
    record[4] = recordSize;
    BSIOStreamTraits_Read(payload, record, 4);  // src: GUESS (low)
    BSIOStreamTraits_Read(payload, record + 0x12, 8);  // src: GUESS (low)
    BSIOStreamTraits_Read(payload, record + 0x14, 0x14);  // src: GUESS (low)
    unsigned char flags[4];  // src: GUESS (medium)
    BSIOStreamTraits_Read(payload, flags, 4);
    BSIOStreamTraits_Read(payload, record + 0x1A, recordSize);  // src: GUESS (low)
    Struct_14100fc10_slots* slots = (Struct_14100fc10_slots*)record;  // src: GUESS (medium)
    Opaque_14100fc10_fieldA* fieldA;  // src: GUESS (low)
    if (flags[0]) {
        fieldA = (Opaque_14100fc10_fieldA*)g_SaveRecordToStream_data[flags[0]];
    } else {
        slots->unk20 = g_ReadTaggedRecordFromStream_data;
        fieldA = 0;
    }
    slots->fieldA = fieldA;
    Opaque_14100fc10_fieldB* fieldB;  // src: GUESS (low)
    if (flags[1]) {
        fieldB = (Opaque_14100fc10_fieldB*)g_SaveRecordToStream_data_2[flags[1]];
    } else {
        slots->unk30 = g_ReadTaggedRecordFromStream_data;
        fieldB = 0;
    }
    slots->fieldB = fieldB;
    if (flags[2])
        slot7 = (Opaque_14100fc10_slot7*)g_SaveRecordToStream_data_3[flags[2]];
    else
        slots->unk40 = g_ReadTaggedRecordFromStream_data;
    slots->unk38 = slot7;
    void* vtblObj = BSGraphics_pDevice;  // src: GUESS (low)
    ((void (*)(void*, void*, unsigned int, int, void*))(*(ID3D11Device_vtbl**)vtblObj)->CreateVertexShader)(vtblObj, record + 0x1A, recordSize, 0, record + 2);
    return record;  // src: GUESS (low)
}
