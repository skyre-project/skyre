// name: BSScript::Internal::BoundRecordList::Append  // src: GUESS (confidence: low) (appends a 0x18-byte record of two refcounted pointers, grows the array, returns the second pointer)
// sub_1409bf350: append 0x18-byte record {a2*, a3*, a3[1]} to array at a1 (count@0, cap@4, data@8), growing when full; returns a3[1].
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct BSScript__Object;
struct MemoryManager;

namespace {
// Struct_1409bf350_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bf350_head {
    void* buffer;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bf350_head) == 0x8, "Struct_1409bf350_head layout");
}

namespace {
// Struct_1409bf350_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409bf350_slot {
    void* buffer;                        // 00  src: GUESS (medium)
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1409bf350_slot) == 0x18, "Struct_1409bf350_slot layout");
}

extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void MemoryManager_Free_21210(void* p);  // 140121210
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSScript_Object_IncRef(BSScript__Object* p);  // 14148eeb0

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" volatile long* sub_1409bf350(unsigned int* array /* src: GUESS (medium) */, Struct_1409bf350_head* head /* src: GUESS (medium) */, volatile long** tail /* src: GUESS (medium) */) {
    unsigned int count = *array;  // src: GUESS (high)
    Struct_1409bf350_slot* data = (Struct_1409bf350_slot*)(array + 2);  // src: GUESS (high)
    volatile long* result;  // src: GUESS (medium)
    if (count) {
        unsigned int newCount = count + 1;  // src: GUESS (high)
        char* buf = (char*)data->buffer;  // src: GUESS (medium)
        *array = newCount;
        if (newCount > array[1]) {
            array[1] = newCount;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            buf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCount * 0x18, 0, 0);
            size_t newBytes = (size_t)newCount * 0x18;  // src: GUESS (medium)
            if (count == 1) {
                crt_memcpy_s_0c240(buf, newBytes, data, 0x18);
            } else {
                crt_memcpy_s_0c240(buf, newBytes, data->buffer, (size_t)count * 0x18);
                MemoryManager_Free_21210(data->buffer);
            }
        }
        Struct_1409bf350_slot* slot = &((Struct_1409bf350_slot*)buf)[(size_t)count];  // src: GUESS (medium)
        slot->buffer = head->buffer;
        if (head->buffer)
            BSScript_Object_IncRef((BSScript__Object*)head->buffer);
        slot->unk08 = (void*)*tail;
        if (*tail)
            _InterlockedIncrement(*tail);
        slot->unk10 = (void*)tail[1];
        result = tail[1];
        if (result)
            _InterlockedIncrement(result);
        data->buffer = buf;
    } else {
        data->buffer = head->buffer;
        if (head->buffer)
            BSScript_Object_IncRef((BSScript__Object*)head->buffer);
        data->unk08 = (void*)*tail;
        if (*tail)
            _InterlockedIncrement(*tail);
        data->unk10 = (void*)tail[1];
        result = tail[1];
        if (result)
            _InterlockedIncrement(result);
        array[1] = 1;
        *array = 1;
    }
    return result;
}
