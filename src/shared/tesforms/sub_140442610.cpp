// name: TESForm::LoadRecordTable  // src: GUESS (confidence: low) (reads a count, then loops allocating 0x18-byte records from the load buffer and resolving form IDs)
// sub_140442610: loop over N records, reading ids via sub_140637e70/sub_140637ab0 and resolving form-type flags into *record.
#include "types/Actor.h"
#include "types/MemoryManager.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "skd_ints.h"

// Opaque_140442610_rawMem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140442610_rawMem;
extern "C" char DAT_1431e7738[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14219e55c;
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df628[];

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* p, long zero, void* from, void* to, int flags);  // 1415a97da
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESForm;
struct TESObjectREFR;
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* param_1, TESObjectREFR* param_2);  // 14017e4b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* sub_140441930(void* p);

extern "C" long long sub_140442610(BGSLoadGameBuffer* self) {
    unsigned recordCount;  // src: GUESS (low) reused as record count, then as the resolved id
    unsigned formKey;  // src: GUESS (medium) key read from the stream
    unsigned* record;  // src: GUESS (medium) allocated record, ids written to record[0] and record[1..3]
    Opaque_140442610_rawMem* rawMem;  // src: GUESS (medium) raw allocation from the memory manager
    TESForm* form;  // src: GUESS (medium) form looked up by key
    Actor* typed;  // src: GUESS (low) RTDynamicCast result, checked at +0x28
    u64 remaining;  // src: GUESS (high) loop counter, counts down to zero
    unsigned resolvedId;  // src: GUESS (medium) id resolved from the form-type flags
    self->LoadDataEndian(g_RegisterTrackedRecord_count, 4);
    recordCount = self->ReadVarCount();  // src: GUESS (low)
    if (recordCount) {
        remaining = recordCount;
        do {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            rawMem = (Opaque_140442610_rawMem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
            if (rawMem)
                record = (unsigned*)sub_140441930(rawMem);
            else
                record = nullptr;
            self->LoadDataEndian(record + 1, 0xC);
            self->LoadDataEndian(record + 4, 4);
            formKey = 0;
            self->ReadTag3((int*)&formKey);
            form = TESForm_GetFormByNumericID(formKey);
            typed = (Actor*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, Actor_TypeDescriptor, 0);
            if (!typed || (typed->_refCount & 0x3ff) != 0) {
                BSPointerHandleManager_GetHandle(&resolvedId, typed);
            } else {
                resolvedId = BSUntypedPointerHandle_16_10_hNull;
            }
            recordCount = resolvedId;
            *record = recordCount;
        } while (--remaining);
    }
    return recordCount;  // src: GUESS (low)
}
