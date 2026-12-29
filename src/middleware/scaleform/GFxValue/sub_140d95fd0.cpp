// name: GFxEditTextCharacter::OnKeyEvent  // src: SCALEFORM_SDK (slot 37 of GFxEditTextCharacter's vtable 141a2fd20 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d95fd0: processes an input event and queues a 2-arg callback with sub_140d95000
#include "types/Struct_140d8f0a0.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d4aca0.h"
#include "types/GFxEditTextCharacter.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d95fd0_v6_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d95fd0_v6_b {
    unsigned char _pad_0[0x2B4C];
    unsigned char unk2B4C;  // 2B4C
};
}

namespace {
// Struct_140d95fd0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d95fd0_v6 {
    unsigned char _pad_0[0x2510];
    unsigned char unk2510[0x8];  // 2510  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d95fd0_v6) == 0x2518, "Struct_140d95fd0_v6 layout");
}

namespace {
// Struct_140d95fd0_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d95fd0_v12 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140d95fd0_v12) == 0x10, "Struct_140d95fd0_v12 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" __int64 GArray_GASValue_2_GArrayDefaultPolicy_dtor(char* self);  // 140d3f180
extern "C" void* GFxMovieRoot_ActionQueueType_InsertEntry(char* a1, int kind);  // 140d4aca0
extern "C" unsigned long long* GArray_GASValue_assign(unsigned long long* self, unsigned long long* other);  // 140d5afc0
extern "C" void GArrayDataBase_GASValue_ResizeNoConstruct(long long* self, long long pheapAddr, unsigned long long newSize);  // 140d65850
extern "C" bool sub_140d94d30(GFxEditTextCharacter* textField);
extern "C" bool GFxEditTextCharacter_IsSelectable(void* textField);  // 140d94d60
extern "C" short GFxEditTextCharacter_KeyProcessing(void* a1);  // 140d95000

namespace {
struct Array24 {
    char* data;
    uint64_t size;
    uint64_t cap;
};

struct Val32 {
    uint8_t type;
    char pad1[7];
    int32_t val;
    char pad2[20];
};
}

extern "C" char sub_140d95fd0(GFxEditTextCharacter* self, int* a2, uint32_t* a3) {
    Struct_140d95fd0_v6* v6 = (Struct_140d95fd0_v6*)((char* (*)(char*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)((char*)self);
    int v9_off = ((signed char*)a2)[0xB];
    uint64_t keyboardGroup = *(uint8_t*)&((Struct_140d95fd0_v6_b*)((char*)v6 + v9_off))->unk2B4C;
    uint32_t keyMaskBit = 1u << (uint8_t)keyboardGroup;

    if ((uint16_t)(*a3 & keyMaskBit) != 0 || !v6)
        return 0;

    uint64_t groupOffset = (keyboardGroup + 0x7B) * 10;
    GFxEditTextCharacter* editTextCharacter = nullptr;
    Struct_140d95fd0_v12* object = (Struct_140d95fd0_v12*)((char**)v6)[groupOffset];
    if (object) {
        GFxEditTextCharacter* unk08 = (GFxEditTextCharacter*)object->unk08;
        if (unk08) {
            editTextCharacter = unk08;
            editTextCharacter->RefCount = unk08->RefCount + 1;
            editTextCharacter->RefCount = editTextCharacter->RefCount + 1;
            GRefCountNTSImpl_Release(editTextCharacter);
            GRefCountNTSImpl_Release(editTextCharacter);
        } else {
            if (--(object->unk00) == 0) {
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, object);
            }
            ((char**)v6)[groupOffset] = (char*)editTextCharacter;
        }
    }

    if ((char*)editTextCharacter != (char*)self)
        return 0;

    int eventType = *a2;
    if (((eventType - 0x40) & 0xFFFFFFBF) != 0)
        return 0;

    Struct_140d8f0a0* p118 = (Struct_140d8f0a0*)self->unk118;
    if (p118->unk180 != nullptr && (!sub_140d94d30(self) || GFxEditTextCharacter_IsSelectable(self))) {
        int32_t keyData = ((int32_t)((uint8_t*)a2)[0xD] << 16) | (int32_t)((int16_t*)a2)[4];
        Array24 arr;
        arr.data = nullptr;
        arr.size = 0;
        arr.cap = 0;

        uint64_t size;
        if (eventType == 0x40) {
            Val32 v25;
            v25.val = 0;
            v25.type = 4;
            GArrayDataBase_GASValue_ResizeNoConstruct((long long*)&arr, (long long)&arr, 1);
            size = arr.size;
            GASValue_ctor_0b700(arr.data - 0x20 + (size << 5), (char*)&v25);
            GASValue_dtor((char*)&v25);
        } else {
            Val32 v27;
            v27.type = 4;
            v27.val = 1;
            GArrayDataBase_GASValue_ResizeNoConstruct((long long*)&arr, (long long)&arr, 1);
            size = arr.size;
            GASValue_ctor_0b700(arr.data - 0x20 + (size << 5), (char*)&v27);
            GASValue_dtor((char*)&v27);
        }

        Val32 v29;
        v29.type = 4;
        v29.val = keyData;
        GArrayDataBase_GASValue_ResizeNoConstruct((long long*)&arr, (long long)&arr, size + 1);
        GASValue_ctor_0b700(arr.data - 0x20 + (arr.size << 5), (char*)&v29);
        GASValue_dtor((char*)&v29);

        Struct_140d4aca0* queuedAction = (Struct_140d4aca0*)GFxMovieRoot_ActionQueueType_InsertEntry((char*)&v6->unk2510, 4);
        queuedAction->unk08 = 4;
        *(uint32_t*)&self->RefCount += 1;
        void* unk10 = queuedAction->unk10;
        if (unk10)
            GRefCountNTSImpl_Release(unk10);
        queuedAction->unk10 = self;
        void* unk18 = queuedAction->unk18;
        if (unk18)
            GRefCountNTSImpl_Release(unk18);
        queuedAction->unk18 = nullptr;
        queuedAction->unk48 = (void*)&GFxEditTextCharacter_KeyProcessing;
        GArray_GASValue_assign((unsigned long long*)&queuedAction->unk50, (unsigned long long*)&arr);
        GArray_GASValue_2_GArrayDefaultPolicy_dtor((char*)&arr);
    }

    *a3 |= (uint16_t)keyMaskBit;
    return 1;
}
