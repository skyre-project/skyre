// name: SetCellFullName_Execute  // src: EXE (script command table entry 142084300 "SetCellFullName": its execute function)
// sub_14035d630: calls sub_140344ca0 with two out-slots; on success invokes vtable hooks on the returned objects and returns 1.
#include "types/TESObjectCELL.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct TESFullName;

namespace {
// Struct_14035d630_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14035d630_unk20 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14035d630_unk20) == 0x30, "Struct_14035d630_unk20 layout");
}

namespace {
// Struct_14035d630_objB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14035d630_objB {
    unsigned char _pad_0[0x20];
    Struct_14035d630_unk20* nameComponent;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14035d630_objB) == 0x28, "Struct_14035d630_objB layout");
}
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0: Script::ParseParameters
extern "C" long long TESFullName_SetFullName(TESFullName* p, const char* v);  // 14036dd20: TESFullName::SetFullName

extern "C" char sub_14035d630(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* auxA /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* flags /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    TESObjectCELL* /* src: FO4_PDB */ pcell /* name src: FO4_PDB */ = 0;  // name was: objA (GUESS medium) out-slot filled by sub_140344ca0
    Struct_14035d630_objB* objB = 0;  // src: GUESS (medium) out-slot filled by sub_140344ca0
    bool result = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, auxA, (long long)apContainer, apScript, (long long)apScriptLocals, &pcell, &objB);
    if (result) {
        if (pcell) {
            if (objB) {
                long long hookValue = (*(long long (**)(char*))(objB->nameComponent)->unk28)((char*)&objB->nameComponent);  // src: GUESS (medium) value returned by vtable slot 0x28
                TESFullName_SetFullName(&static_cast<TESFullName&>(*pcell), (const char*)hookValue);
                pcell->AddChange(4);
            }
        }
        return 1;
    }
    return result;
}
