// BGSTopicSubtypeUnion: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSTopicSubtypeUnion.h
#include "types/BGSTopicSubtypeUnion.h"
#include "types/BGSStoryTeller.h"
#include "types/TESTopicInfo.h"
#include "types/TESTopic.h"
#include "types/Actor.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "skd_ints.h"
#include <intrin.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/Struct_140399070.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
#include "types/IProcedureTreeExecState.h"
#include <stdint.h>
namespace {
// Struct_1403ae570_request: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ae570_request {
    unsigned char _pad_0[0x8];
    long long specificTopicID;  // 08  src: GUESS (low) (field of BGSTopicSubtypeUnion)
};
static_assert(sizeof(Struct_1403ae570_request) == 0x10, "Struct_1403ae570_request layout");
}
struct BGSStoryTeller;
extern "C" char DAT_14209ce58[];
extern "C" BGSStoryTeller* DAT_1421a36e8;
struct TESFile;
struct TESForm;
namespace {
// Struct_1403ae6c0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403ae6c0_slot {
    int mode;  // 00  src: GUESS (low) (field of BGSTopicSubtypeUnion)
    unsigned char _pad_4[0x4];
    void* specificTopicID;  // 08  src: GUESS (low) (field of BGSTopicSubtypeUnion)
};
static_assert(sizeof(Struct_1403ae6c0_slot) == 0x10, "Struct_1403ae6c0_slot layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);
namespace {
}
extern "C" unsigned int TESTopic_GetDialogueSubtypeFrom4CC(int key);
namespace {
// Struct_1403ae840_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403ae840_record {
    unsigned char _pad_0[0x8];
    unsigned long long specificTopicID;  // 08  src: GUESS (low) (field of BGSTopicSubtypeUnion)
};
static_assert(sizeof(Struct_1403ae840_record) == 0x10, "Struct_1403ae840_record layout");
}
extern "C" unsigned long long f140639f00_5(char* buf, const void* src, unsigned n, unsigned m, unsigned z);
extern "C" unsigned long long f140639b00_3(char* s, unsigned long long other, unsigned z);
#pragma comment(linker, "/alternatename:f140639f00_5=sub_140639f00")
#pragma comment(linker, "/alternatename:f140639b00_3=sub_140639b00")
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de338[];
namespace {
struct TaggedVal {
    uint32_t type;
    uint32_t pad;
    union {
        uint64_t q;
        uint32_t d;
    };
};
}

// sub_1403ae570  name: BGSTopicSubtypeUnion::GetTopicInfo  // src: LE_MAP (?GetTopicInfo@BGSTopicSubtypeUnion@@QBEPAVTESTopicInfo@@PAVTESObjectREFR@@0AA_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403ae570: zero *a4; if *a1 != 0 dispatch via global table/sub_14053bdd0, else forward to sub_1403ef3c0 on a1->ptr.
TESTopicInfo* BGSTopicSubtypeUnion::GetTopicInfo(Actor* firstKey /* src: GUESS (low) */, Actor* secondKey /* src: GUESS (low) */, unsigned char* outFlag /* src: GUESS (medium) */) {
    SKD_FN(1403ae570);
    Struct_1403ae570_request* request /* src: GUESS (low) */ = (Struct_1403ae570_request*)this;
    *outFlag = 0;
    // a zero flag means the request is forwarded to the object held at +8
    if (*(int*)request == 0) {
        TESTopic* target = (TESTopic*)request->specificTopicID;  // src: GUESS (low)
        // sub_1403ef3c0 = TESTopic::GetBestTopicInfo
        if (target)
            return target->GetBestTopicInfo(outFlag, firstKey, secondKey, 0, 0, 0);
        return nullptr;
    }
    long long kind = *(int*)&request->specificTopicID;  // src: GUESS (low)
    unsigned int tableIndex;  // src: GUESS (low)
    // kinds at or above 0x67 share the default slot
    if ((int)kind >= 0x67)
        tableIndex = 8;
    else
        tableIndex = *((unsigned int*)g_BGSTopicSubtypeUnion_GetTopicInfo_pTopicSubtype + 0xA * kind);
    // sub_14053bdd0 = BGSStoryTeller::GetRunningQuestTopicInfo
    return BGSStoryTeller_pInstance->GetRunningQuestTopicInfo(tableIndex, kind, firstKey, secondKey, 0, 0);
}

// sub_1403ae6c0  name: BGSTopicSubtypeUnion::InitItem  // src: LE_MAP (?InitItem@BGSTopicSubtypeUnion@@QAEXPAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 8.6)
// sub_1403ae6c0: if *(int*)a1==0 and a1->ptr!=0, resolve ptr via callees; store result at a1+8 if byte[+0x1A]==0x4B else 0.
void BGSTopicSubtypeUnion::InitItem(TESForm* ctx /* src: GUESS (low) */) {
    SKD_FN(1403ae6c0);
    Struct_1403ae6c0_slot* slot /* src: GUESS (low) */ = (Struct_1403ae6c0_slot*)this;
    if (slot->mode == 0) {
        u64 slotValue = (u64)slot->specificTopicID;  // src: GUESS (low) ptr-sized value at +8 [retyped slotValue -> u64: GUESS (confidence: low), read off the code]
        if (slotValue) {
            unsigned formKey = slotValue;  // src: GUESS (medium) low 32 bits used as lookup key
            TESFile* file = TESForm_GetFile(ctx, -1);  // src: GUESS (medium) passed to AddCompileIndex as context
            TESForm_AddCompileIndex((TESForm*)&formKey, file);
            TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium) lookup result; formType is the form-type byte at +0x1A
            if (form && form->formType == 0x4b)
                slot->specificTopicID = form;
            else
                slot->specificTopicID = 0;
        }
    }
}

// sub_1403ae730  name: BGSTopicSubtypeUnion::Load  // src: FO4_PDB (BGSTopicSubtypeUnion::Load, grow rv6 G1)
// sub_1403ae730 -- read an 8-byte {u8 kind; u32 value} subrecord (big-endian files swap the value):
// stores kind at +0; kind 0 keeps the raw value as a 64-bit form id at +8, otherwise the value is
// mapped through the table search sub_1403ee220 and stored as a dword at +8.
void BGSTopicSubtypeUnion::Load(TESFile* file) {
    SKD_FN(1403ae730);
    BGSTopicSubtypeUnion* self = this;
    uint64_t raw = 0;  // src: GUESS (high) 8-byte subrecord buffer
    uint32_t* hi = (uint32_t*)&raw + 1;  // src: GUESS (high) upper dword holds the value
    if (file->isBigEndian && file->actualChunkSize < 8u) *hi = _byteswap_ulong(*hi);
    file->ReadData(&raw, 8);
    if (file->isBigEndian) *hi = _byteswap_ulong(*hi);
    uint32_t kind = (unsigned char)raw;  // src: GUESS (high) low byte is the kind tag
    self->mode = kind;
    if (kind != 0) {
        self->specificTopicID = TESTopic_GetDialogueSubtypeFrom4CC(*hi);
    } else {
        *(unsigned long long*)&self->specificTopicID = *hi;
    }
}

// sub_1403ae840  name: BGSTopicSubtypeUnion::SaveGame  // src: FO4_PDB (BGSTopicSubtypeUnion::SaveGame, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.822), agrees with candidate rank 1)
// sub_1403ae840: copy-or-clear dispatch on a flag dword at +0 with a qword payload at +8
unsigned long long BGSTopicSubtypeUnion::SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
    SKD_FN(1403ae840);
    Struct_1403ae840_record* record /* src: GUESS (medium) */ = (Struct_1403ae840_record*)this;
    f140639f00_5((char*)apSaveGameBuffer, record, 4, 4, 0);
    if (((unsigned int*)record)[0] == 0)
        return f140639b00_3((char*)apSaveGameBuffer, record->specificTopicID, 0);
    return f140639f00_5((char*)apSaveGameBuffer, &record->specificTopicID, 4, 4, 0);
}

// sub_1403ae8c0  name: BGSTopicSubtypeUnion::LoadGame  // src: LE_MAP (?LoadGame@BGSTopicSubtypeUnion@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403ae8c0: reads a 4-byte header; if nonzero reads a second dword, else resolves a form key and stores a dynamic-cast result at +8
void BGSTopicSubtypeUnion::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1403ae8c0);
    Struct_140399070* record /* src: GUESS (low) */ = (Struct_140399070*)this;
    // Stream reads go through the LoadDataEndian helper, which takes a char* stream.
    stream->LoadDataEndian(record, 4);
    if (record->unk00) {
        stream->LoadDataEndian(&record->unk08, 4);
        return;
    }
    int formKey = 0;  // src: GUESS (medium) read from stream, passed to form lookup
    stream->ReadTag3(&formKey);
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium) resolved form
    // RTDynamicCast(form, 0, type A, type B, 0) per the known callee name
    TESTopic* castResult = (TESTopic*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESTopic_TypeDescriptor, 0);  // src: GUESS (medium) dynamic cast result
    record->unk08 = castResult;
}

// sub_1403ae540  name: BGSTopicSubtypeUnion::BGSTopicSubtypeUnion  // src: FO4_PDB (BGSTopicSubtypeUnion::BGSTopicSubtypeUnion; confidence: medium; stands at the same place in 3 paired functions; size 1.25)
char* BGSTopicSubtypeUnion::Construct_1403ae540() {
    SKD_FN(1403ae540);
    char* a = (char*)this;
    *(unsigned int*)(a) = 0;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return a;
}

// sub_1403ae560  name: BGSTopicSubtypeUnion::~BGSTopicSubtypeUnion  // src: FO4_PDB (BGSTopicSubtypeUnion::~BGSTopicSubtypeUnion; confidence: high; stands at the same place in 3 paired functions; size 1.33)
unsigned int BGSTopicSubtypeUnion::Destruct_1403ae560() {
    SKD_FN(1403ae560);
    char* a = (char*)this;
    *(unsigned int*)(a) = 0;
    *(unsigned long long*)(a + 0x8) = (unsigned long long)(0);
    return 0;
}

// sub_1403ae600  name: BGSTopicSubtypeUnion::SetTopic  // src: FO4_PDB (BGSTopicSubtypeUnion::SetTopic; confidence: medium; stands at the same place in 1 paired function; size 0.43)
void BGSTopicSubtypeUnion::SetTopic(char* b) {
    SKD_FN(1403ae600);
    char* a = (char*)this;
    *(unsigned int*)(a) = 0x0u;
    *(char**)(a + 0x8) = b;
    return;
}

// sub_1403ae800  name: BGSTopicOrSubtype::operator!=  // src: GUESS (confidence: medium) (compares kind, then the 64-bit pointer or the 32-bit number; BGSPackageDataTopic::Compare uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403ae800: inequality comparison for a tagged value (tag at +0, 64-bit or 32-bit payload at +8)
bool BGSTopicSubtypeUnion::sub_1403ae800(void* a2__p) {
    SKD_FN(1403ae800);
    const TaggedVal* object /* src: GUESS (low) */ = (const TaggedVal*)this;
    const TaggedVal* other = (const TaggedVal*)a2__p;
    bool diff = (object->type != other->type);
    if (!diff) {
        if (object->type == 0)
            return object->q != other->q;
        return object->d != other->d;
    }
    return diff;
}
