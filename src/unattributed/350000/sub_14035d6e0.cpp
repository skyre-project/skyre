// name: SetActorFullName_Execute  // src: EXE (script command table entry 142084350 "SetActorFullName": its execute function)
// sub_14035d6e0: conditional dispatch on a3 type byte (0x3e/0x19), resolves v15 via callee and calls vfuncs.
#include "types/TESBoundObject.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESFullName;
struct TESObjectREFR;

namespace {
// Struct_14035d6e0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14035d6e0_child {
    unsigned char _pad_0[0x30];
    unsigned char fullName[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14035d6e0_child) == 0x38, "Struct_14035d6e0_child layout");
}

namespace {
// Struct_14035d6e0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14035d6e0_unk20 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14035d6e0_unk20) == 0x30, "Struct_14035d6e0_unk20 layout");
}

namespace {
// Struct_14035d6e0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14035d6e0_target {
    unsigned char _pad_0[0xD8];
    unsigned char fullName[0x8];  // D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14035d6e0_target) == 0xE0, "Struct_14035d6e0_target layout");
}

namespace {
// Struct_14035d6e0_resultObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14035d6e0_resultObj {
    unsigned char _pad_0[0x20];
    Struct_14035d6e0_unk20* fullName;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14035d6e0_resultObj) == 0x28, "Struct_14035d6e0_resultObj layout");
}
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" long long TESFullName_SetFullName(TESFullName* target /* src: GUESS (low) */, const char* name /* src: GUESS (low) */);  // 14036dd20

extern "C" char sub_14035d6e0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (medium) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* unused7 /* src: GUESS (low) */, unsigned* off /* src: GUESS (low) */) {
    TESObjectREFR* dispatchObj = 0;  // src: GUESS (medium) set only when obj type byte is 0x3e
    Struct_14035d6e0_resultObj* pmessage /* name src: FO4_PDB */ = 0;  // name was: resultObj (GUESS medium) out-param of Script::ParseParameters
    if (obj) {
        char ok = Script_ParseParameters(self, (char*)data, off, obj, secondRef, script, ctx, &pmessage);  // src: GUESS (medium)
        if (!ok)
            return ok;  // src: GUESS (low)
        if (pmessage) {
            if (*((char*)obj + 0x1a) == 0x3e)
                dispatchObj = obj;
            if (dispatchObj) {
                TESBoundObject* target = dispatchObj->data.objectReference;  // src: GUESS (low)
                long long nameHandle = (*(long long (**)(void*))(pmessage->fullName)->unk28)(&pmessage->fullName);  // src: GUESS (low)
                TESFullName_SetFullName((TESFullName*)((Struct_14035d6e0_target*)target)->fullName, (const char*)nameHandle);  // SetFullName
                ((void (*)(void*, long long))(*(const TESBoundObject_vtbl**)dispatchObj->data.objectReference)->AddChange)(dispatchObj->data.objectReference, 0x20);
                return 1;
            }
            Struct_14035d6e0_child* child = (Struct_14035d6e0_child*)*(char**)&obj->data.objectReference;  // src: GUESS (medium)
            if (((char*)child)[0x1a] == 0x19) {
                long long nameVal = (*(long long (**)(void*))(pmessage->fullName)->unk28)(&pmessage->fullName);  // src: GUESS (low)
                TESFullName_SetFullName((TESFullName*)&child->fullName, (const char*)nameVal);  // SetFullName
                ((void (*)(void*, long long))(*(const TESBoundObject_vtbl**)child)->AddChange)(child, 4);
            }
        }
    }
    return 1;
}
