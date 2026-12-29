// PackageTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PackageTarget.h
#include "types/PackageTarget.h"
#include "types/Struct_1404a5a30.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_field_vcall.h"
#include "types/Struct_1404a5840.h"
#include "types/TESFile.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
#include "types/NiRefObject.h"
#include "types/BGSSaveGameBuffer.h"
#include <intrin.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/Struct_1404a5840_1.h"
#include "types/Struct_1404a5b20.h"
#include "types/PackageTargetCriteria.h"
#include <stdint.h>
#include "placeholder_slots.h"
struct TESObjectREFR;
struct TESQuest;
namespace {
// Struct_1404a5a30_handle: the part of an object this function uses; src: SHAPE (a view, used as PackageTarget by the code it comes from or goes to, field names from there)
struct Struct_1404a5a30_handle {
    unsigned char _pad_0[0x8];
    unsigned int interruptTarg;  // 08
};
static_assert(sizeof(Struct_1404a5a30_handle) == 0xC, "Struct_1404a5a30_handle layout");
}
namespace {
// Struct_1404a5a30_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404a5a30_ctx {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1404a5a30_ctx) == 0x10, "Struct_1404a5a30_ctx layout");
}
extern "C" TESObjectREFR* TESObjectREFR_GetLinkedRef(TESObjectREFR* a, void* b);  // 140302050
extern "C" unsigned int* CreateRefHandle(void* out, TESObjectREFR* form);  // 14017e640
extern "C" unsigned int* TESQuest_GetAliasedRef(TESQuest* a, void* tmp, unsigned int key);  // 1403d8590
extern "C" unsigned int* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* a, void* tmp);  // 1402f60c0
extern "C" unsigned DAT_14219e55c;
// sub_1404a5bd0: set the package data ref type tag (+0) and reset the payload (+8) to that type's default
namespace {
}
namespace {
}
namespace {
}
extern "C" void PackageTarget_SetTargType(void* dst, unsigned int type);  // 1404a5bd0
struct TESFile;
struct TESForm;
struct TESPackage;
namespace {
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" int TESPackage_QInterruptOverrideType(TESPackage* a);  // 140498840
extern "C" void* RTDynamicCast_a97da(void* obj, long vfd, void* from, void* to, int isref);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de278[];
struct BGSSaveGameBuffer;
namespace {
// Struct_1404a6380_record_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404a6380_record_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404a6380_record_2) == 0x18, "Struct_1404a6380_record_2 layout");
}
namespace {
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* s, const TESForm* other, int flag);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned int n, int m, int flag);  // 140639f00
// 140639f00
namespace {
struct RefHold {
    char* p;
    // Releases the reference taken by the handle lookup when the scope ends.
    __forceinline ~RefHold() {
        char* q = p;
        if (q) {
            long old = _InterlockedExchangeAdd((volatile long*)(q + 0x28), -1);
            if (((unsigned)(old - 1) & 0x3ff) == 0)
                ((NiRefObject*)(q + 0x20))->DeleteThis();
        }
    }
};
}
namespace {
// Struct_1404a64c0_record_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404a64c0_record_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404a64c0_record_2) == 0x18, "Struct_1404a64c0_record_2 layout");
}
namespace {
}
extern "C" char desc_1420de278[];
extern "C" char desc_1420db9f8[];
// sub_1404a5b80: returns uint32 at +8 if byte at +0 is 5, else -1
namespace {
// Struct_1404a5b80_a1: a record only this function uses, as far as it is known; src: SHAPE (used as PackageTarget by the code it comes from or goes to, field names from there)
struct Struct_1404a5b80_a1 {
    char targType;  // 00
    unsigned char _pad_1[0x7];
    unsigned int interruptTarg;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404a5b80_a1) == 0x10, "Struct_1404a5b80_a1 layout");
}

// sub_1404a5a30  name: PackageTarget::GetRef  // src: LE_MAP (?GetRef@PackageTarget@@QBE?AV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@AAVAITargetContext@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_1404a5a30 -- resolve a typed value-handle (kind byte at +0) into a 32-bit result via per-kind lookups
unsigned* PackageTarget::GetRef(unsigned* result /* src: GUESS (medium) */, Struct_1404a5a30* ctx /* src: GUESS (low) */) {
    SKD_FN(1404a5a30);
    Struct_1404a5a30_handle* handle /* src: GUESS (medium) */ = (Struct_1404a5a30_handle*)this;
    unsigned tmp;  // src: GUESS (medium)
    unsigned kind = *(unsigned char*)handle;  // src: GUESS (high)
    *result = BSUntypedPointerHandle_16_10_hNull;
    switch (kind) {
    case 0:
        *result = handle->interruptTarg;
        break;
    case 3: {
        TESObjectREFR* form = TESObjectREFR_GetLinkedRef((TESObjectREFR*)ctx->unk00, (kind == 3) ? *(void**)&handle->interruptTarg : (void*)0);  // src: GUESS (medium)
        if (form != 0 && (form->_refCount & 0x3FF) == 0) {
            *result = BSUntypedPointerHandle_16_10_hNull;
            return result;
        }
        CreateRefHandle(&tmp, form);
        *result = tmp;
        return result;
    }
    case 4:
        if (ctx->unk08 != 0) {
            unsigned* lookup = TESQuest_GetAliasedRef((TESQuest*)ctx->unk08, &tmp, handle->interruptTarg);  // src: GUESS (medium)
            *result = *lookup;
            return result;
        }
        break;
    case 5:
    case 6: {
        unsigned* lookup = TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)ctx->unk00, &tmp);  // src: GUESS (medium)
        *result = *lookup;
        return result;
    }
    }
    return result;
}

// sub_1404a5bd0  name: PackageTarget::SetTargType  // src: FO4_PDB (PackageTarget::SetTargType, Diaphora partial match (Same rare KOKA hash, ratio 0.887), agrees with candidate rank 1)
// sub_1404a5bd0: set the package data ref type tag (+0) and reset the payload (+8) to that type's default
void PackageTarget::SetTargType(unsigned int typeTag /* src: GUESS (medium) */) {
    SKD_FN(1404a5bd0);
    PackageTarget* dataRef /* src: GUESS (medium) */ = this;
    // Early out: tag already matches, so the payload is left untouched.
    if (*(unsigned char*)dataRef == typeTag)
        return;
    *(unsigned char*)dataRef = typeTag;
    switch ((unsigned char)typeTag) {
    case 0:
    case 2:
    case 6:
        dataRef->interruptTarg = 0;
        break;
    case 1:
        *(unsigned long long*)&dataRef->interruptTarg = 0;
        break;
    case 4:
        dataRef->interruptTarg = 0xFFFFFFFFu;
        break;
    case 5:
        dataRef->interruptTarg = 0xFFFFFFFFu;
        break;
    default:
        break;
    }
}

// sub_1404a5c40  name: PackageTarget::SetTargReference  // src: FO4_PDB (PackageTarget::SetTargReference, exact hash of the masked bytes, unique on both sides)
// sub_1404a5c40 -- id = (obj && !(obj->+0x28 & 0x3ff)) ? DAT_14219e55c : handleOf(obj) [sub_14017e640]; if (!*self) self->+8 = id.
void PackageTarget::SetTargReference(TESObjectREFR* apRef /* name src: FO4_PDB */) {
    SKD_FN(1404a5c40);
    PackageTarget* self = this;
    int refHandle;  // src: GUESS (medium) -- handle value written to self+8
    // low bits of _refCount (0x3ff) select between the default handle and a looked-up one
    if (apRef == nullptr || (refHandle = (*(int*)&BSUntypedPointerHandle_16_10_hNull), (apRef->_refCount & 0x3ff) != 0)) {
        CreateRefHandle(&refHandle, apRef);
    }
    if (self->targType == 0) self->interruptTarg = refHandle;
}

// sub_1404a5d10  name: PackageTarget::Copy  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; PackageTarget::Copy: in the exe among the setters of PackageTarget; copies the type, the value and the distance of a target)
// copies a type-tagged variant value (type byte at +0, payload at +8, extra dword at +0x10) from src into dst
void PackageTarget::Copy(Struct_1404a5840* src) {
    SKD_FN(1404a5d10);
    PackageTarget* dst = this;
    if (src) {
        PackageTarget_SetTargType(dst, src->unk00);
        unsigned char type = src->unk00;  // src: GUESS (medium) variant type tag
        int intValue;  // src: GUESS (medium) payload read as 32-bit
        if (type)
            intValue = (*(int*)&BSUntypedPointerHandle_16_10_hNull);
        else
            intValue = *(int*)&src->unk08;  // src: GUESS (low)
        unsigned char dstType = *(unsigned char*)dst;  // src: GUESS (medium) type tag of dst before copy
        if (!dstType) {
            dst->interruptTarg = intValue;
            type = src->unk00;
        }
        long long zeroQword = 0;  // src: GUESS (low) zero-initialised 64-bit payload
        long long qwordValue;  // src: GUESS (medium) payload read as 64-bit
        if (type == 1)
            qwordValue = src->unk08;
        else
            qwordValue = 0;  // src: GUESS (low)
        if (dstType == 1) {
            *(long long*)&dst->interruptTarg = qwordValue;
            type = src->unk00;
        }
        int dwordValue;  // src: GUESS (medium) payload read as signed 32-bit
        if (type == 2)
            dwordValue = *(int*)&src->unk08;
        else
            dwordValue = 0;  // src: GUESS (low)
        if (dstType == 2) {
            dst->interruptTarg = dwordValue;
            type = src->unk00;
        }
        unsigned uintValue;  // src: GUESS (medium) payload read as unsigned 32-bit
        if (type == 4)
            uintValue = *(unsigned int*)&src->unk08;
        else
            uintValue = 0xFFFFFFFFu;  // src: GUESS (low)
        if (dstType == 4) dst->interruptTarg = uintValue;
        dst->value = src->unk10;
        unsigned char srcType = src->unk00;  // src: GUESS (medium) re-read of source type tag
        unsigned uintValue2;  // src: GUESS (low) unsigned payload for tag 5
        if (srcType == 5)
            uintValue2 = *(unsigned int*)&src->unk08;
        else
            uintValue2 = 0xFFFFFFFFu;  // src: GUESS (low)
        if (dstType == 5) {
            dst->interruptTarg = uintValue2;
            srcType = src->unk00;
        }
        if (srcType == 3) zeroQword = src->unk08;
        if (dstType == 3) *(long long*)&dst->interruptTarg = zeroQword;
    }
}

// sub_1404a5ec0  name: PackageTarget::InitItem  // src: FO4_PDB (PackageTarget::InitItem, Diaphora partial match (Local affinity, ratio 0.702), agrees with candidate rank 1)
// sub_1404a5ec0: state-machine update of a 16-byte slot (byte state at +0, value at +8) using form lookup and RTTI cast.
void PackageTarget::InitItem(TESForm* form /* src: GUESS (medium) */) {
    SKD_FN(1404a5ec0);
    PackageTarget* slot /* src: GUESS (medium) */ = this;
    unsigned char state = slot->targType;  // src: GUESS (medium)
    if (state == 0) {
        unsigned key = slot->interruptTarg;  // src: GUESS (medium)
        TESFile* ctxPtr = TESForm_GetFile(form, -1);  // src: GUESS (low)
        TESForm_AddCompileIndex((TESForm*)&key, ctxPtr);  // src: GUESS (low)
        TESForm* rtObj = TESForm_GetFormByNumericID(key);  // src: GUESS (low)
        TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(rtObj, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (low)
        TESObjectREFR* cur = ref;  // src: GUESS (low)
        unsigned resultKey;  // src: GUESS (low)
        if (ref) {
            if ((ref->_refCount & 0x3ff) == 0) {
                slot->interruptTarg = (*(int*)&BSUntypedPointerHandle_16_10_hNull);
                return;
            }
            CreateRefHandle(&resultKey, ref);  // src: GUESS (low)
            if ((cur->_refCount & 0x3ff) == 0) {
                slot->interruptTarg = (*(int*)&BSUntypedPointerHandle_16_10_hNull);
                return;
            }
        } else if (form) {
            form->GetEditorIDLength();
        }
        CreateRefHandle(&resultKey, cur);  // src: GUESS (low)
        slot->interruptTarg = resultKey;
    } else if (state == 1) {
        unsigned key = slot->interruptTarg;  // src: GUESS (medium)
        TESFile* ctxPtr = TESForm_GetFile(form, -1);  // src: GUESS (low)
        TESForm_AddCompileIndex((TESForm*)&key, ctxPtr);  // src: GUESS (low)
        TESForm* loaded = TESForm_GetFormByNumericID(key);  // src: GUESS (low)
        *(char**)&slot->interruptTarg = (char*)loaded;
        if (!loaded && form) form->GetEditorIDLength();  // src: GUESS (low)
    } else if (state == 3) {
        if (slot->interruptTarg) {
            unsigned key = slot->interruptTarg;  // src: GUESS (medium)
            if (form) {
                TESFile* ctxPtr = TESForm_GetFile(form, -1);  // src: GUESS (low)
                TESForm_AddCompileIndex((TESForm*)&key, ctxPtr);  // src: GUESS (low)
                *(char**)&slot->interruptTarg = (char*)TESForm_GetFormByNumericID(key);
            }
        }
    } else if (state == 5 && form->formType == FormType::kPackage) {
        TESPackage_QInterruptOverrideType((TESPackage*)form);
    }
}

// sub_1404a6380  name: PackageTarget::SaveGame  // src: FO4_PDB (order: between 1404a6070 and 1404a64c0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 288, here 308)
// sub_1404a6380: tag-dispatched serializer: writes tag byte + word, then a payload chosen by the tag;
// tag 0 resolves a handle to a refcounted object, writes its pointer, then drops the reference.
unsigned long long PackageTarget::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1404a6380);
    PackageTarget* record /* src: GUESS (medium) */ = this;
    unsigned long long tag;  // src: GUESS (medium) (value of record[0], returned)
    BGSSaveGameBuffer_SaveDataEndian(buf, record, 1, 1, 0);
    BGSSaveGameBuffer_SaveDataEndian(buf, ((Struct_1404a6380_record_2*)record)->unk10, 4, 4, 0);
    tag = ((unsigned char*)record)[0];
    switch (((unsigned char*)record)[0]) {
    case 0u: {
        unsigned formId = record->interruptTarg;  // src: GUESS (medium) (form id read from payload)
        RefHold holder;  // src: GUESS (medium) (scoped reference holder)
        holder.p = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(&formId, &holder.p);
        char* resolved = holder.p;  // src: GUESS (medium) (object resolved from handle)
        BGSSaveGameBuffer_SaveFormID_39b00(buf, (const TESForm*)resolved, 0);
        holder.p = resolved;
        break;
    }
    case 1u:
    case 3u:
        BGSSaveGameBuffer_SaveFormID_39b00(buf, (const TESForm*)*(unsigned long long*)&record->interruptTarg, 0);
        break;
    case 2u:
    case 4u:
    case 5u:
        BGSSaveGameBuffer_SaveDataEndian(buf, &record->interruptTarg, 4, 4, 0);
        break;
    default:
        return tag;  // src: GUESS (low)
    }
    return tag;  // src: GUESS (low)
}

// sub_1404a64c0  name: PackageTarget::LoadGame  // src: FO4_PDB (order: between 1404a6070 and 1404a6710; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 236, here 316)
// Switch on record tag byte: read two fields from stream, then decode a form id into record slot +8.
void PackageTarget::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1404a64c0);
    PackageTarget* record /* src: GUESS (medium) */ = this;
    unsigned formId;  // src: GUESS (medium) raw id read from stream
    int refHandle;  // src: GUESS (low) out value of CreateRefHandle
    stream->LoadDataEndian(record, 1);
    stream->LoadDataEndian(((Struct_1404a64c0_record_2*)record)->unk10, 4);
    // tag 0: reference handle; tags 1/3: form pointer; tags 2/4/5: raw payload copied into slot +8
    switch (*(unsigned char*)record) {
    case 0: {
        formId = 0;
        stream->ReadTag3((int*)&formId);
        TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium) form lookup by id
        TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de278, 0);  // src: GUESS (medium) dynamic cast to reference
        if (!ref || (ref->_refCount & 0x3ff) != 0) {
            CreateRefHandle(&refHandle, ref);
            record->interruptTarg = refHandle;
        } else {
            record->interruptTarg = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
        }
        break;
    }
    case 1:
    case 3:
        formId = 0;
        stream->ReadTag3((int*)&formId);
        *(void**)&record->interruptTarg = TESForm_GetFormByNumericID(formId);
        break;
    case 2:
    case 4:
    case 5:
        stream->LoadDataEndian(&record->interruptTarg, 4);
        break;
    default:
        break;
    }
}

// sub_1404a5930  name: PackageTarget::PackageTarget  // src: LE_MAP (matched by hand, confidence: medium: body, callers; PackageTarget::PackageTarget: makes a package target of the data that the file holds, by its type; the InternalLoad functions pass the PTDA chunk)
// Copies a tagged variant record (tag byte at +0, payload at +4/+8/+0x10) from a2 into a1 and returns a1.
Struct_1404a5840* PackageTarget::Construct_1404a5930(Struct_1404a5840_1* src /* src: GUESS (high) */) {
    SKD_FN(1404a5930);
    Struct_1404a5840* self /* src: GUESS (high) */ = (Struct_1404a5840*)this;
    unsigned int srcTag = *((unsigned char*)src);  // src: GUESS (high)
    int dstTag = self->unk00;  // src: GUESS (high)
    Struct_1404a5840* result;  // src: GUESS (medium) [retyped result -> Struct_1404a5840: GUESS (confidence: low), read off the code]
    if (dstTag != (int)srcTag) {
        self->unk00 = srcTag;
        dstTag = (unsigned char)srcTag;
        // Reset the payload for the new tag; the payload width depends on the tag.
        switch (srcTag) {
        case 0:
        case 2:
        case 6:
            *(unsigned int*)&self->unk08 = 0;
            goto LABEL_7;
        case 1:
            self->unk08 = 0;
            goto LABEL_7;
        case 4:
            *(unsigned int*)&self->unk08 = 0xFFFFFFFF;
            goto LABEL_7;
        case 5:
            *(unsigned int*)&self->unk08 = 0xFFFFFFFF;
        LABEL_7:
            dstTag = (unsigned char)srcTag;
            break;
        default:
            break;
        }
    }
    self->unk10 = src->unk08;
    switch ((unsigned char)dstTag) {
    case 0:
    case 1:
    case 3:
        self->unk08 = src->unk04;
        result = self;
        break;
    case 2:
    case 4:
    case 5:
        *(unsigned int*)&self->unk08 = src->unk04;
        result = self;
        break;
    case 6:
        self->unk08 = 0;
        result = self;
        break;
    default:
        result = self;
        break;
    }
    return result;
}

// sub_1404a5b20  name: PackageTarget::GetTargObject  // src: FO4_PDB (order: between 1404a5a30 and 1404a5bd0; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 13, here 13)
// sub_1404a5b20: package data ref accessor -- returns the 64-bit payload at +8 when the type tag (+0) is 1, else 0
TESForm* PackageTarget::GetTargObject() {
    SKD_FN(1404a5b20);
    Struct_1404a5b20* dataRef /* src: GUESS (medium) */ = (Struct_1404a5b20*)this;
    // tag byte at +0; 1 means the payload at +8 is a form pointer
    if (dataRef->unk00 == 1)
        return (TESForm*)(dataRef->unk08);
    return nullptr;
}

// sub_1404a5b40  name: PackageTarget::GetTargObjectType  // src: FO4_PDB (order: between 1404a5a30 and 1404a5bd0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 12, here 12)
// sub_1404a5b40: package data ref accessor -- returns the 32-bit payload at +8 when the type tag (+0) is 2, else 0
unsigned int PackageTarget::GetTargObjectType() {
    SKD_FN(1404a5b40);
    PackageTargetCriteria* ref /* src: GUESS (low) */ = (PackageTargetCriteria*)this;
    if (ref->targetType == 2)
        return ref->formId;
    return 0;
}

// sub_1404a5bb0  name: PackageTarget::GetTargLinkedRefKeyword  // src: FO4_PDB (order: between 1404a5a30 and 1404a5bd0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 13, here 13)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404a5bb0: tagged value getter (returns qword at +8 if byte at +0 == 3, else 0)
uint64_t PackageTarget::GetTargLinkedRefKeyword() {
    SKD_FN(1404a5bb0);
    const Struct_1404a5b20* target = (const Struct_1404a5b20*)this;
    if ((const uint8_t)target->unk00 == 3)
        return (const uint64_t)target->unk08;
    return 0;
}

// sub_1404a6610  name: PackageTarget::GetTargReference  // src: FO4_PDB (order: between 1404a6070 and 1404a6710; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 26, here 26)
// sub_1404a6610: out = (kind byte at +0 ? invalid-handle global : dword at +8).
unsigned* PackageTarget::GetTargReference(unsigned* out /* src: GUESS (medium) */) {
    SKD_FN(1404a6610);
    PackageTargetCriteria* src /* src: GUESS (low) */ = (PackageTargetCriteria*)this;
    if (src->targetType)
        *out = BSUntypedPointerHandle_16_10_hNull;
    else
        *out = src->formId;  // src: GUESS (low)
    return out;  // src: GUESS (low)
}

// sub_1404a5cb0  name: PackageTarget::SetTargObject  // src: FO4_PDB (PackageTarget::SetTargObject; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
void PackageTarget::SetTargObject(char* b) {
    SKD_FN(1404a5cb0);
    char* a = (char*)this;
    unsigned char targetType = *(unsigned char*)(a);
    if (targetType != 0x1u) {
        return;
    }
    *(char**)(a + 0x8) = b;
    return;
}

// sub_1404a5cc0  name: PackageTarget::SetTargObjectType  // src: FO4_PDB (PackageTarget::SetTargObjectType; confidence: medium; stands at the same place in 1 paired function; size 1.0)
// locals: src: GUESS (confidence: medium) (named from their use)
void PackageTarget::SetTargObjectType(char* b) {
    SKD_FN(1404a5cc0);
    char* a = (char*)this;
    unsigned char targetType = *(unsigned char*)(a);
    if (targetType != 0x2u) {
        return;
    }
    *(unsigned int*)(a + 0x8) = (unsigned int)(unsigned long long)(b);
    return;
}

// sub_1404a5b80  name: PackageTarget::GetIdIfTypeTag5  // src: GUESS (confidence: low) (checks byte at +0 equals 5, returns uint32 at +8, else -1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404a5b80: returns uint32 at +8 if byte at +0 is 5, else -1
unsigned int PackageTarget::GetIdIfTypeTag5() {
    SKD_FN(1404a5b80);
    const Struct_1404a5b80_a1* target = (const Struct_1404a5b80_a1*)this;
    if ((const char)target->targType == 5)
        return (const unsigned int)target->interruptTarg;
    return 0xFFFFFFFF;
}
