// DialogueResponse: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DialogueResponse.h
#include "types/DialogueResponse.h"
#include "types/TESForm.h"
#include "types/Struct_1403ec8a0.h"
#include "types/TESBoundObject.h"
#include "types/TESTopic.h"
#include "types/TESObjectREFR.h"
#include "types/TESTopicInfo.h"
#include <intrin.h>
#include <string.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/Struct_141619d30.h"
#include "types/MemoryManager.h"
#include "types/BGSLoadGameBuffer.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct TESTopic;
struct TESTopicInfo;
namespace {
// Struct_1405ed020_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ed020_self {
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    int unk10;                          // 10
    int unk14;                          // 14
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
    char unk38;                         // 38
    char unk39;                         // 39
    unsigned char _pad_3A[0x6];
};
static_assert(sizeof(Struct_1405ed020_self) == 0x40, "Struct_1405ed020_self layout");
}
namespace {
// Struct_1405ed020_ownerObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ed020_ownerObj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1405ed020_ownerObj) == 0x8, "Struct_1405ed020_ownerObj layout");
}
extern "C" void* sub_1403eccf0(void* p);
extern "C" bool BSString_Set_0d710(void* self, const char* v, unsigned int z);  // 14010d710
extern "C" unsigned long long sub_1405ed570(TESTopicInfo* p);
extern "C" bool TESResponse_GetAudioFullPath(void* src, void* buf, void* owner, TESTopic* a2, TESTopicInfo* a3);  // 1403ed0b0
extern "C" unsigned long long* BSFixedString_write(void* dst, const char* buf);  // 140eb1120
typedef void* (*VFn)(void*);
struct BGSSaveGameBuffer;
struct TESForm;
namespace {
// Struct_1405ed180_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ed180_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x4];           // 10
    unsigned char unk14[0x4];           // 14
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned char unk38[0x1];           // 38
    unsigned char unk39[0x1];           // 39 only its address is used: extent unknown
};
static_assert(sizeof(Struct_1405ed180_self) == 0x40, "Struct_1405ed180_self layout");
}
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer*, const TESForm*, int);
extern "C" void BGSSaveGameBuffer_SaveString(BGSSaveGameBuffer*, const char*, int);
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);
extern "C" char DAT_141b58020[];
typedef void (*FnStr)(char*, const char*, unsigned long long);
typedef void (*FnU64)(char*, unsigned long long, unsigned long long);
typedef void (*FnBytes)(char*, const void*, unsigned, unsigned, int);
typedef long long (*FnBytesR)(char*, const void*, unsigned, unsigned, int);
struct MemoryManager;
namespace {
// Struct_1405ed270_obj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405ed270_obj_2 {
    unsigned char _pad_0[0x39];
    unsigned char unk39[0x7];  // 39  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405ed270_obj_2) == 0x40, "Struct_1405ed270_obj_2 layout");
}
namespace {
// Struct_1405ed270_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ed270_obj {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x4];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x4];           // 14  src: SHAPE (embedded object: address only)
    unsigned long long unk18;           // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405ed270_obj) == 0x40, "Struct_1405ed270_obj layout");
}
typedef uint64_t u64;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isReference);
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dfd60[];
extern "C" char desc_1420e7c70[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
namespace {
struct FreeGuard {
    void* p;
    ~FreeGuard() noexcept {
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};
}

// sub_1405ed020  name: DialogueResponse::DialogueResponse  // src: LE_MAP (??0DialogueResponse@@QAE@PAVTESTopic@@PAVTESTopicInfo@@PAVTESObjectREFR@@PAVTESResponse@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_1405ed020 -- record constructor: zeroes the header, and when a source descriptor (a5) is given, copies its
// id pair into +0x10/+0x14, resolves an owner via a3's vfn[0x248] (falling back to a4->+0x40's), builds a
// 260-byte name buffer (sub_1403ed0b0), stores it into the string at +0x18, and copies assorted source fields
// (+0x20/+0x28/+0x30/+0x38/+0x39); otherwise fills the defaults (flags word 1 at +0x38).
char* DialogueResponse::Construct(TESTopic* ctx /* src: GUESS (low) */, TESTopicInfo* topicInfo /* src: GUESS (medium) */, TESObjectREFR* refr /* src: GUESS (medium) */, Struct_1403ec8a0* srcDesc /* src: GUESS (medium) */) {
    SKD_FN(1405ed020);
    Struct_1405ed020_self* self = (Struct_1405ed020_self*)this;
    TESForm* owner = nullptr;  // src: GUESS (medium)
    self->unk00 = 0;
    self->unk08 = 0;
    self->unk18 = 0;
    if (srcDesc) {
        BSString_Set_0d710(self, (const char*)sub_1403eccf0(srcDesc), 0);
        self->unk10 = srcDesc->unk00;
        self->unk14 = srcDesc->unk04;
        Struct_1405ed020_ownerObj* ownerObj;  // src: GUESS (low)
        if (!topicInfo || !sub_1405ed570(topicInfo) || (ownerObj = (Struct_1405ed020_ownerObj*)sub_1405ed570(topicInfo), (owner = (TESForm*)((TESBoundObject*)ownerObj)->GetObjectVoiceType()) == nullptr)) {
            if (refr) {
                TESBoundObject* c = refr->data.objectReference;  // src: GUESS (low)
                if (c) owner = (TESForm*)c->GetObjectVoiceType();
            }
        }
        char buf[0x104];  // src: GUESS (medium)
        memset(buf, 0, sizeof(buf));
        TESResponse_GetAudioFullPath(srcDesc, buf, owner, ctx, topicInfo);
        BSFixedString_write(&self->unk18, buf);
        self->unk20 = (long long)srcDesc->unk30;
        self->unk28 = (long long)srcDesc->unk38;
        self->unk30 = (long long)srcDesc->unk18;
        self->unk39 = (topicInfo->data.flags & 0x800) == 0;
        self->unk38 = srcDesc->unk20;
    } else {
        self->unk20 = 0;
        self->unk28 = 0;
        *(long long*)&self->unk10 = 0;
        self->unk30 = 0;
        *(unsigned short*)&self->unk38 = 1;
    }
    return (char*)self;
}

// sub_1405ed180  name: DialogueResponse::SaveGame  // src: LE_MAP (?SaveGame@DialogueResponse@@QAEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405ed180: serialize a name/record block into buf (a2) from object a1
long long DialogueResponse::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1405ed180);
    Struct_1405ed180_self* self /* src: GUESS (medium) */ = (Struct_1405ed180_self*)this;
    // first field is a string pointer; fall back to the global default when it is null
    const char* name = (const char*)self->unk00;  // src: GUESS (medium)
    const char* nameOrDefault = name ? name : (const char*)str_Empty_19;  // src: GUESS (medium)
    BGSSaveGameBuffer_SaveString(buf, nameOrDefault, 0);
    // second string at 0x18 is written as-is
    BGSSaveGameBuffer_SaveString(buf, (const char*)self->unk18, 0);
    // 32-bit values at 0x10 and 0x14
    BGSSaveGameBuffer_SaveDataEndian(buf, &self->unk10, 4, 4, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &self->unk14, 4, 4, 0);
    // single byte flag at 0x38
    BGSSaveGameBuffer_SaveDataEndian(buf, &self->unk38, 1, 1, 0);
    // three 64-bit values at 0x20, 0x28, 0x30
    ((FnU64)BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, self->unk20, 0);
    ((FnU64)BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, self->unk28, 0);
    ((FnU64)BGSSaveGameBuffer_SaveFormID_39b00)((char*)buf, self->unk30, 0);
    // trailing byte at 0x39 is the return value of the write
    return ((FnBytesR)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &self->unk39, 1, 1, 0);
}

// sub_1405ed270  name: DialogueResponse::LoadGame  // src: FO4_PDB (?LoadGame@DialogueResponse@@QEAAXPEAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 11.8)
// sub_1405ed270: deserializes string, BSFixedString, fields, and form pointers from stream
void DialogueResponse::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1405ed270);
    Struct_1405ed270_obj* obj /* src: GUESS (low) */ = (Struct_1405ed270_obj*)this;
    char text[1024];  // src: GUESS (medium) staging buffer for the string read
    stream->ReadString(text);

    size_t textLen = strlen(text);  // src: GUESS (medium)
    uint32_t reqSize = (uint32_t)textLen + 1;  // src: GUESS (medium) includes terminator
    char* oldData = (char*)obj->unk00;  // src: GUESS (medium)
    uint32_t cap = obj->unk0A;  // src: GUESS (medium)
    char* curData = oldData;  // src: GUESS (medium)
    char* newData = oldData;  // src: GUESS (medium)
    uint16_t maxLen = 0xFFFF;  // src: GUESS (low)

    if (reqSize > cap) {
        // grow the string buffer to fit the incoming text
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_141619d30* alloc = (Struct_141619d30*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, reqSize, 0, false);  // src: GUESS (medium)
        obj->unk00 = alloc;
        uint32_t newCap32 = alloc ? reqSize : 0;  // src: GUESS (medium)
        uint16_t newCap16 = (newCap32 <= 0xFFFF) ? (uint16_t)newCap32 : 0xFFFF;  // src: GUESS (medium)
        obj->unk0A = newCap16;
        cap = newCap16;
        if (newCap16 < reqSize)
            reqSize = newCap16;
        curData = (char*)obj->unk00;
        newData = curData;
    }

    uint32_t copyLen = reqSize - 1;  // src: GUESS (medium)
    if (reqSize > (uint32_t)textLen)
        copyLen = textLen;

    if (curData) {
        if ((uint16_t)cap >= 1) {
            if (curData <= text || curData > text + copyLen) {
                if (curData != text)
                    crt_memcpy_s_0c240(curData, (uint16_t)cap, text, copyLen);
            } else if (copyLen != 0) {
                if ((uint16_t)cap >= (size_t)copyLen) {
                    memmove(curData, text, copyLen);
                } else {
                    *_errno() = 0x22;
                    _invalid_parameter_noinfo();
                }
            }
            ((char*)obj->unk00)[copyLen] = 0;
            if (copyLen <= 0xFFFF)
                maxLen = copyLen;
            obj->unk08 = maxLen;
            newData = (char*)obj->unk00;
        } else {
            obj->unk08 = 0;
        }
        {
            // frees the old buffer when it was replaced
            FreeGuard g{(oldData != newData) ? oldData : nullptr};
        }
    }

    // second text read: the fixed string at +0x18
    stream->ReadString(text);
    BSFixedString_write(&obj->unk18, text);
    stream->LoadDataEndian(&obj->unk10, 4);
    stream->LoadDataEndian(&obj->unk14, 4);
    stream->LoadDataEndian(&obj->unk38, 1);

    // three form IDs, each resolved to a form and then RTD-cast
    int formId = 0;  // src: GUESS (medium)
    stream->ReadTag3(&formId);
    TESForm* f1 = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    obj->unk20 = RTDynamicCast_a97da(f1, 0, desc_1420db9f8, desc_1420dfd60, 0);

    formId = 0;
    stream->ReadTag3(&formId);
    TESForm* f2 = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    obj->unk28 = RTDynamicCast_a97da(f2, 0, desc_1420db9f8, desc_1420dfd60, 0);

    formId = 0;
    stream->ReadTag3(&formId);
    TESForm* f3 = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
    obj->unk30 = RTDynamicCast_a97da(f3, 0, desc_1420db9f8, desc_1420e7c70, 0);

    stream->LoadDataEndian(((Struct_1405ed270_obj_2*)obj)->unk39, 1);
}
