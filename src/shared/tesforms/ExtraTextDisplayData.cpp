// ExtraTextDisplayData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraTextDisplayData.h
#include "types/MemoryManager.h"
#include "types/ExtraTextDisplayData.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/BGSSaveGameBuffer.h"
#include "skd_ints.h"
#include "types/DialogueResponseEntry.h"
#include "types/TESQuest.h"
#include "global_names.h"  // global names
struct BSStringPool__Entry;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];
extern "C" char DAT_141b58020[];
extern "C" void ExtraTextDisplayData_StripCustomNameSuffix(ExtraTextDisplayData* self);  // 140189df0
extern "C" void BSFixedStringCS_Set(void*, void*, int);  // 140eb1430
namespace {
struct TmpStr {
    char* p;
    int n;
    TmpStr() : p(0), n(0) {}
    ~TmpStr() {
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, 0);
        }
    }
};
}
extern "C" void* BSFixedString_assign_b11e0(void* dst, void* src);  // 140eb11e0
extern "C" __declspec(dllimport) int strncpy_s(char*, unsigned long long, const char*, unsigned long long);
extern "C" long long BSFixedString_length(void*);  // 140eb1380
struct DialogueResponseEntry;
struct TESQuest;
extern "C" bool BSString_Set_0d710(void* s, const char* c, unsigned int n);
extern "C" void FreeBlockAndNull(void* s);
extern "C" void ReplaceTagsWithText_BaseNameParserFunc(void* s, void* t);
extern "C" void BGSQuestInstanceText_ParseString(DialogueResponseEntry* s, const TESQuest* o, int n);
// 140399c40
namespace {
struct Str {
    long long p;
    int n;
    __forceinline Str() : p(0), n(0) {}
    __forceinline ~Str() { FreeBlockAndNull(this); }
};
}

// sub_14017dcf0  name: ExtraTextDisplayData::~ExtraTextDisplayData  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraTextDisplayData() = default)
// ExtraTextDisplayData scalar deleting dtor (sub_14017dcf0)
ExtraTextDisplayData* ExtraTextDisplayData::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14017dcf0);
    // releases the embedded displayName (BSFixedString at +0x10) before the vtable is reset
    BSFixedString_Release(&this->displayName);
    *(void**)this = BSExtraData_vftable;
    // bit 0 set: free the object (size 0x38)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;  // src: GUESS (low)
}

// sub_140189740  name: ExtraTextDisplayData::GetDisplayName  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140189740 -- cached string accessor: if the cached string (+0x10) is non-empty and was built for time `t` (+0x2c)
// return it; otherwise rebuild it (sub_140189b40 into a temp heap string), install it via sub_140eb1430 and release the temp.
char* ExtraTextDisplayData::GetDisplayName(TESForm* ctx /* src: GUESS (low) */, float time /* src: GUESS (medium) */) {
    SKD_FN(140189740);
    char* cachedName = this->displayName.data;  // src: GUESS (medium)
    if (cachedName == 0 || *cachedName == 0 || time != this->temperFactor) {
        // Both quest/text links unset and instance is the sentinel -> reset state first.
        if (this->displayNameText == 0 && this->ownerQuest == 0 && this->ownerInstance == -2) ExtraTextDisplayData_StripCustomNameSuffix(this);
        TmpStr tmp;
        this->BuildDisplayName(&tmp, ctx, time);
        this->temperFactor = time;
        BSFixedStringCS_Set(&this->displayName, (void*)(tmp.p ? (const void*)tmp.p : (const void*)str_Empty_19), 0);
        cachedName = this->displayName.data;
    }
    return cachedName;  // src: GUESS (low)
}

// sub_1401898d0  name: ExtraTextDisplayData::SetCustomName  // src: LE_MAP (?SetCustomName@ExtraTextDisplayData@@QAEXAAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401898d0 -- if other has no +0x18/+0x20 and +0x28 == -2: copy fields and refresh
void ExtraTextDisplayData::SetCustomName(ExtraTextDisplayData* other /* src: GUESS (medium) */) {
    SKD_FN(1401898d0);
    // Only copy when other has no display message or owner quest and its instance is -2
    if (other->displayNameText == nullptr && other->ownerQuest == nullptr && other->ownerInstance == -2) {
        BSFixedString_assign_b11e0(&this->displayName, &other->displayName);
        this->customNameLength = other->customNameLength;
        ExtraTextDisplayData_StripCustomNameSuffix(this);
    }
}

// sub_140189aa0  name: ExtraTextDisplayData::SaveGame  // src: LE_MAP (?SaveGame@ExtraTextDisplayData@@QAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140189aa0: releases two link fields into buf; if both are null and state == -2, runs sub_140189df0 and sub_140639b90.
long long ExtraTextDisplayData::SaveGame(BGSSaveGameBuffer* buf) {
    SKD_FN(140189aa0);
    s64 result = 0;
    buf->WriteTag3((unsigned long long)this->displayNameText);
    buf->WriteTag3((unsigned long long)this->ownerQuest);
    buf->SaveDataEndian(&this->ownerInstance, 4);
    if (this->displayNameText == nullptr &&
        this->ownerQuest == nullptr &&
        this->ownerInstance == -2) {
        ExtraTextDisplayData_StripCustomNameSuffix(this);
        buf->SaveString(this->displayName.data);
    }
    return result;
}

// sub_140189df0  name: ExtraTextDisplayData::StripCustomNameSuffix  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; ExtraTextDisplayData::StripCustomNameSuffix: cuts the display name to customNameLength if the name is the player's own; copying and saving start with it)
// sub_140189df0 -- if this[0x18]==0 && this[0x20]==0 && i32[0x28]==-2: len=u16[0x30]; if len < sub_140eb1380(this+0x10): copy min(len,0x103) bytes via strncpy_s into local buf, NUL-terminate, sub_140eb1430(this+0x10, buf, 0); f32[0x2c]=1.0f.
void ExtraTextDisplayData::StripCustomNameSuffix() {
    SKD_FN(140189df0);
    if (this->displayNameText == nullptr && this->ownerQuest == nullptr && this->ownerInstance == -2) {
        unsigned short strLen = this->customNameLength;  // src: GUESS (medium) length field at +0x30
        unsigned int capacity = BSFixedString_length(&this->displayName);  // src: GUESS (medium) buffer capacity from callee result
        if (strLen < capacity) {
            u64 copyLen = 0x103;  // src: GUESS (medium) clamp to 0x103 (buffer size minus NUL)
            if (strLen < 0x103) copyLen = strLen;
            char tmp[272];  // src: GUESS (low) scratch copy buffer
            strncpy_s(tmp, copyLen + 1, this->displayName.data, copyLen);
            tmp[copyLen] = 0;
            BSFixedStringCS_Set(&this->displayName, tmp, 0);
            *(unsigned int*)&this->temperFactor = 0x3f800000u;  // 1.0f
        }
    }
}

// sub_140189690  name: ExtraTextDisplayData::ParseDisplayName  // src: FO4_PDB (ExtraTextDisplayData::ParseDisplayName, obj order: same position between paired neighbours, sim 0.72)
// sub_140189690 -- build a name: assign from obj->vtbl+0x28, optionally append a second string and a third
// static
void ExtraTextDisplayData::ParseDisplayName(DialogueResponseEntry* outName /* src: GUESS (medium) */, char* obj /* src: GUESS (medium) */, TESForm* b /* src: GUESS (medium) */, TESQuest* c /* src: GUESS (medium) */, unsigned d /* src: GUESS (low) */) {
    SKD_FN(140189690);
    void* nameProvider = obj + 0x20;  // src: GUESS (low)
    const char* virtualName = (*(const char* (**)(void*))((char*)*(void**)nameProvider + 0x28))(nameProvider);  // src: GUESS (medium)
    BSString_Set_0d710(outName, virtualName, 0);
    if (b != 0) {
        const char* secondSrc = b->GetFullName();  // src: GUESS (medium)
        Str secondName;  // src: GUESS (medium)
        if (secondSrc != 0 && *secondSrc != '\0') BSString_Set_0d710(&secondName, secondSrc, 0);
        ReplaceTagsWithText_BaseNameParserFunc(outName, &secondName);
    }
    if (c != 0) BGSQuestInstanceText_ParseString(outName, c, d);
}
