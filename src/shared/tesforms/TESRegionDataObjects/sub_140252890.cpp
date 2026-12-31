// name: TESRegionDataObjects::CopyFrom  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of TESRegionData; the name our header has for it from CommonLib; LE: BlendInto)
// sub_140252890: merges or replaces crime/detection list data between two actors/packages based on flags and priority
#include "polymorphic_object.h"
#include "types/TESRegionObjectList.h"
#include "types/TESRegionDataObjects.h"
#include "types/TESRegionData.h"
#include "types/TESRegionObjectList.h"
#include <math.h>
#include <stddef.h>
#include <stdint.h>
struct TESRegionData;
struct TESRegionObjectList;

namespace {
// Struct_140252890_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140252890_src {
    unsigned char _pad_0[0x8];
    unsigned char unk08;                // 08
    unsigned char unk09;                // 09
    unsigned char unk0A;                // 0A
    unsigned char _pad_B[0x5];
};
static_assert(sizeof(Struct_140252890_src) == 0x10, "Struct_140252890_src layout");
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool TESRegionData_SetPriority(TESRegionData* self, unsigned char val);  // 14024ff10
extern "C" void* TESRegionObjectList_ctor(void* self, bool ownsFlag);
extern "C" void TESRegionObjectList_Clear(void* self);  // 1402589f0
extern "C" TESRegionObjectList* TESRegionObjectList_Copy(TESRegionObjectList* self, TESRegionObjectList* apCopyInto);  // 140258d90

namespace {
struct TempList {
    void** vftable;
    char pad[0x18];

    static void* operator new(size_t size) {
        return MemoryManager_Allocate_0b9f0(size);
    }
    static void operator delete(void*, size_t) noexcept {}

    TempList(bool flag) {
        TESRegionObjectList_ctor(this, flag);
    }
};

__forceinline char* GetSub(uint8_t* obj) {
    return (*(char* (**)(void*))(*(uintptr_t*)obj + 0x50))(obj);
}

__forceinline uint32_t GetType(uint8_t* obj) {
    return (*(uint32_t (**)(void*))(*(uintptr_t*)obj + 0x18))(obj);
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140252890(TESRegionDataObjects* dst /* src: GUESS (medium) */, TESRegionData* src /* src: GUESS (medium) */, int mergeEnabled /* src: GUESS (low) */) {
    if (!src)
        return;
    if (GetType((uint8_t*)src) != 2 || !mergeEnabled)
        return;

    if (dst->dataHeader.unk09) {
        dst->dataHeader.flags = src->dataHeader.flags;
        TESRegionData_SetPriority(dst, src->dataHeader.priority);
        TESRegionObjectList_Clear(GetSub((uint8_t*)dst));
        char* dstPart = GetSub((uint8_t*)dst);  // src: GUESS (low)
        char* srcPart = GetSub((uint8_t*)src);  // src: GUESS (low)
        TESRegionObjectList_Copy((TESRegionObjectList*)srcPart, (TESRegionObjectList*)dstPart);
        return;
    }

    if (src->dataHeader.unk09)
        return;

    if (dst->dataHeader.flags) {
        uint8_t srcKind = src->dataHeader.flags;  // src: GUESS (low)
        if (srcKind && src->dataHeader.priority > dst->dataHeader.priority) {
            dst->dataHeader.flags = srcKind;
            TESRegionData_SetPriority(dst, src->dataHeader.priority);
            TESRegionObjectList_Clear(GetSub((uint8_t*)dst));
            char* dstPart = GetSub((uint8_t*)dst);  // src: GUESS (low)
            char* srcPart = GetSub((uint8_t*)src);  // src: GUESS (low)
            TESRegionObjectList_Copy((TESRegionObjectList*)srcPart, (TESRegionObjectList*)dstPart);
        }
        return;
    }

    if (src->dataHeader.flags) {
        dst->dataHeader.flags = src->dataHeader.flags;
        TESRegionData_SetPriority(dst, src->dataHeader.priority);
        TESRegionObjectList_Clear(GetSub((uint8_t*)dst));
        char* dstPart = GetSub((uint8_t*)dst);  // src: GUESS (low)
        char* srcPart = GetSub((uint8_t*)src);  // src: GUESS (low)
        TESRegionObjectList_Copy((TESRegionObjectList*)srcPart, (TESRegionObjectList*)dstPart);
        return;
    }

    TempList* tmp = new TempList(true);  // src: GUESS (low)

    int dstPrio = dst->dataHeader.priority;  // src: GUESS (low)
    int srcPrio = src->dataHeader.priority;  // src: GUESS (low)
    float val = ((float)((100 - dstPrio) * srcPrio) + (float)(dstPrio * dstPrio) + (float)((100 - srcPrio) * dstPrio + srcPrio * srcPrio)) * 0.005f;  // src: GUESS (low)
    TESRegionData_SetPriority(dst, (uint8_t)(int)floorf(val));

    if (dst->dataHeader.priority >= src->dataHeader.priority) {
        TESRegionObjectList_Copy((TESRegionObjectList*)GetSub((uint8_t*)dst), (TESRegionObjectList*)tmp);
        TESRegionObjectList_Copy((TESRegionObjectList*)GetSub((uint8_t*)src), (TESRegionObjectList*)tmp);
    } else {
        TESRegionObjectList_Copy((TESRegionObjectList*)GetSub((uint8_t*)src), (TESRegionObjectList*)tmp);
        TESRegionObjectList_Copy((TESRegionObjectList*)GetSub((uint8_t*)dst), (TESRegionObjectList*)tmp);
    }

    TESRegionObjectList_Clear(GetSub((uint8_t*)dst));
    char* dstPart = GetSub((uint8_t*)dst);  // src: GUESS (low)
    TESRegionObjectList_Copy((TESRegionObjectList*)tmp, (TESRegionObjectList*)dstPart);
    TESRegionObjectList_Clear(tmp);
    if (tmp) {
        ((PolymorphicObject*)tmp)->DeletingDtor(1);
    }
}
