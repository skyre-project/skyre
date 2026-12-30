// name: DuplicateNPCStats_Execute  // src: EXE (script command table entry 142085340 "DuplicateNPCStats": its execute function)
// Dynamic-casts a TESNPC/TESBoundObject pair, forwards to two helpers, then invokes a vtable slot (+0x8C0) on the source object.
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct TESActorBaseData;
struct TESObjectREFR;

namespace {
// Struct_14035f190_npcBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14035f190_npcBase {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14035f190_npcBase) == 0x38, "Struct_14035f190_npcBase layout");
}

namespace {
// Struct_14035f190_otherData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14035f190_otherData {
    unsigned char _pad_0[0x30];
    unsigned char actorBaseData[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14035f190_otherData) == 0x38, "Struct_14035f190_otherData layout");
}

namespace {
// Struct_14035f190_otherBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14035f190_otherBase {
    unsigned char _pad_0[0x1C0];
    char* npcClass;  // 1C0  src: GUESS (low) (field of TESNPC)
};
static_assert(sizeof(Struct_14035f190_otherBase) == 0x1C8, "Struct_14035f190_otherBase layout");
}

namespace {
// Struct_14035f190_parsedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14035f190_parsedRef {
    unsigned char _pad_0[0x40];
    void* baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14035f190_parsedRef) == 0x48, "Struct_14035f190_parsedRef layout");
}

namespace {
// Struct_14035f190_npc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14035f190_npc {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_14035f190_npc) == 0x48, "Struct_14035f190_npc layout");
}
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void sub_1403bf560(void* a, void* b);
extern "C" unsigned short TESActorBaseData_func(TESActorBaseData* a);  // 1401dd3b0
extern "C" void TESActorBaseData_SetLevel(TESActorBaseData* a, void* b);  // 1401dd430
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420dba80[];
extern "C" char DAT_1420df758[];

extern "C" char sub_14035f190(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (medium) */, TESObjectREFR* form /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (medium) */, Script* scriptObj /* src: GUESS (medium) */, ScriptLocals* locals /* src: GUESS (medium) */, double* a7, unsigned* scriptOff /* src: GUESS (medium) */) {
    Struct_14035f190_parsedRef* parsedRef = 0;  // src: GUESS (low) out-param filled by ParseParameters
    char result = Script_ParseParameters(self, (char*)scriptData, scriptOff, form, secondRef, scriptObj, locals, &parsedRef);
    if (result) {
        if (form) {
            TESObjectREFR* npc = 0;  // src: GUESS (medium) form-type 0x3E gate
            if (form->formType == 0x3E)
                npc = form;
            if (npc) {
                if (parsedRef) {
                    Struct_14035f190_npcBase* npcBase = (Struct_14035f190_npcBase*)RTDynamicCast_a97da(npc->data.objectReference, 0, TESBoundObject_TypeDescriptor, TESNPC_TypeDescriptor, 0);  // src: GUESS (medium) cast of +0x40 base
                    Struct_14035f190_otherBase* otherBase = (Struct_14035f190_otherBase*)RTDynamicCast_a97da(parsedRef->baseObject, 0, TESBoundObject_TypeDescriptor, TESNPC_TypeDescriptor, 0);  // src: GUESS (medium) same cast on parsed ref
                    Struct_14035f190_otherData* otherData = (Struct_14035f190_otherData*)otherBase;  // src: GUESS (low)
                    if (npcBase) {
                        if (otherBase) {
                            sub_1403bf560(npcBase, otherBase->npcClass);
                            short value = TESActorBaseData_func((TESActorBaseData*)&otherData->actorBaseData);  // src: GUESS (low) returned short
                            TESActorBaseData_SetLevel((TESActorBaseData*)&npcBase->actorBaseData, (char*)(unsigned long long)(unsigned short)value);
                            ((Actor*)npc)->InitValues();
                        }
                    }
                }
            }
        }
        return 1;
    }
    return result;
}
