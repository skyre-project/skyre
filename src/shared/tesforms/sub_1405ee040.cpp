// name: ExtraDialogueItem::LoadGame  // src: GUESS (confidence: medium) (called from ExtraDataList_LoadGame; reads a BSString then quest and topic form pointers from the str)
// sub_1405ee040: loads BSString, 5 byte fields, and 4 form pointers (TESQuest, TESTopic x2, TESTopicInfo) from stream
#include "types/TESTopicInfo.h"
#include "types/MemoryManager.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESForm;

namespace {
// Struct_1405ee040_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ee040_obj {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x1];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk11[0x1];           // 11  src: SHAPE (embedded object: address only)
    unsigned char unk12[0x16];          // 12  src: SHAPE (embedded object: address only)
    void* unk28;                        // 28
    void* topicInfo;                        // 30  src: GUESS (medium)
    void* unk38;                        // 38
    unsigned char _pad_40[0x8];
    unsigned char unk48[0x1];           // 48  src: SHAPE (embedded object: address only)
    unsigned char unk49[0x7];           // 49  src: SHAPE (embedded object: address only)
    void* unk50;                        // 50
};
static_assert(sizeof(Struct_1405ee040_obj) == 0x58, "Struct_1405ee040_obj layout");
}

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isReference);  // 1415a97da

extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de310[];
extern "C" char desc_1420de338[];
extern "C" char desc_1420de418[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct BSString {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad0C;

    static __forceinline void FreeOld(char* oldData) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldData, false);
    }

    __forceinline void Set(const char* str) {
        size_t slen = 0xFFFFFFFFFFFFFFFFULL;
        do {
            ++slen;
        } while (str[slen] != 0);

        uint32_t req = (uint32_t)slen + 1;
        char* oldData = this->data;
        uint32_t curCap = this->cap;
        char* curData = oldData;
        char* newData = oldData;

        if (req > curCap) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            char* allocData = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, req, 0, false);
            this->data = allocData;
            uint32_t newCap32 = allocData ? req : 0;
            uint16_t newCap16 = 0xFFFF;
            if (newCap32 <= 0xFFFF) {
                newCap16 = newCap32;
            }
            this->cap = newCap16;
            curCap = newCap16;
            if (newCap16 < req) {
                req = newCap16;
            }
            curData = this->data;
            newData = curData;
        }

        uint32_t copyLen = req - 1;
        if (req > (uint32_t)slen) {
            copyLen = slen;
        }

        if (curData) {
            if ((uint16_t)curCap >= 1) {
                if (curData > str && curData <= str + copyLen) {
                    crt_memmove_s_0c1d0(curData, (uint16_t)curCap, str, copyLen);
                } else if (curData != str) {
                    crt_memcpy_s_0c240(curData, (uint16_t)curCap, str, copyLen);
                }
                this->data[copyLen] = 0;
                uint16_t finalLen = 0xFFFF;
                if (copyLen <= 0xFFFF) {
                    finalLen = copyLen;
                }
                this->len = finalLen;
                newData = this->data;
            } else {
                this->len = 0;
            }

            if (oldData != newData && oldData) {
                FreeOld(oldData);
            }
        }
    }
};

}  // namespace

extern "C" TESTopicInfo* sub_1405ee040(Struct_1405ee040_obj* obj /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    char buf[512];  // src: GUESS (medium) -- text read from stream, then passed to BSString::Set
    int formId;  // src: GUESS (medium) -- form id read from stream

    stream->ReadString(buf);
    ((BSString*)obj)->Set(buf);

    stream->LoadDataEndian(&obj->unk10, 1);
    stream->LoadDataEndian(&obj->unk48, 1);
    stream->LoadDataEndian(&obj->unk49, 1);
    stream->LoadDataEndian(&obj->unk11, 1);
    stream->LoadDataEndian(&obj->unk12, 1);

    formId = 0;
    stream->ReadTag3(&formId);
    obj->unk28 = RTDynamicCast_a97da(TESForm_GetFormByNumericID(formId), 0, desc_1420db9f8, desc_1420de418, 0);

    formId = 0;
    stream->ReadTag3(&formId);
    obj->unk50 = RTDynamicCast_a97da(TESForm_GetFormByNumericID(formId), 0, desc_1420db9f8, desc_1420de338, 0);

    formId = 0;
    stream->ReadTag3(&formId);
    obj->unk38 = RTDynamicCast_a97da(TESForm_GetFormByNumericID(formId), 0, desc_1420db9f8, desc_1420de338, 0);

    formId = 0;
    stream->ReadTag3(&formId);
    TESTopicInfo* res = (TESTopicInfo*)RTDynamicCast_a97da(TESForm_GetFormByNumericID(formId), 0, desc_1420db9f8, desc_1420de310, 0);  // src: GUESS (medium) -- resolved form pointer, stored at +0x30 and returned
    obj->topicInfo = res;
    return res;
}
