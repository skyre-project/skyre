// SkyrimScript: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with SkyrimScript.cpp.
#include "types/SkyrimScript.h"
#include "papyrus_natives.h"
using namespace papyrus;
extern "C" Handler
    Papyrus_FormList_Find,
    Papyrus_FormList_GetSize,
    Papyrus_FormList_HasForm,
    sub_140a300b0,
    sub_140a300c0,
    sub_140a300f0,
    sub_140a30100;
extern "C" void* vtbl_1419a2088[];
extern "C" void* vtbl_1419a2148[];
extern "C" void* vtbl_1419a2208[];
extern "C" void* vtbl_1419a22c8[];
extern "C" void* vtbl_1419a2388[];
extern "C" void* vtbl_1419a2448[];
namespace {
constexpr Signature fnVoid_Form = Function(vtbl_1419a2088, kNone, kForm);
constexpr Signature fnInt_Form = Function(vtbl_1419a2148, kInt, kForm);
constexpr Signature fnForm_Int = Function(vtbl_1419a2208, kForm, kInt);
constexpr Signature fnInt = Function(vtbl_1419a22c8, kInt);
constexpr Signature fnBool_Form = Function(vtbl_1419a2388, kBool, kForm);
constexpr Signature fnVoid = Function(vtbl_1419a2448, kNone);

constexpr Native kNatives[] = {
    {"AddForm", sub_140a300b0, fnVoid_Form},
    {"Find", Papyrus_FormList_Find, fnInt_Form},
    {"GetAt", sub_140a300c0, fnForm_Int},
    {"GetSize", Papyrus_FormList_GetSize, fnInt},
    {"HasForm", Papyrus_FormList_HasForm, fnBool_Form},
    {"RemoveAddedForm", sub_140a300f0, fnVoid_Form},
    {"Revert", sub_140a30100, fnVoid},
};
}

// sub_140a2f610  name: SkyrimScript::BindListFormToScript  // src: LE_MAP (?BindListFormToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "RemoveAddedForm")
// Makes the functions that scripts can call on a FormList known to the script machine.
// static
void SkyrimScript::BindListFormToScript(void* vm__p) {
    SKD_FN(140a2f610);
    VirtualMachine** vm = (VirtualMachine**)vm__p;
    game::AllocationTag tag(kBindingTag);
    BindNatives(vm, "FormList", false, kNatives);
}
