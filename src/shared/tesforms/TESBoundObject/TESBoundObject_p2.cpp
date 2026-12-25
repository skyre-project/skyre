// TESBoundObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESBoundObject.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESBoundObject.cpp.
#include "types/EnchantmentItem.h"
#include "types/TESEnchantableForm.h"
#include "types/BaseExtraList.h"
#include "types/TESBoundObject.h"
#include "types/TESForm.h"
#include "mem_tag_scope_field64.h"
#include "skd_ints.h"
#include "types/TESObjectACTI.h"
#include <stddef.h>
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct EnchantmentItem;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dc328[];
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" EnchantmentItem* ExtraDataList_GetEnchantment(void*);  // 1401732b0
extern "C" __declspec(dllimport) int strcpy_s(char* dst, size_t n, const char* src);
extern "C" __declspec(dllimport) int strcat_s(char* dst, size_t n, const char* src);
extern "C" void TESModelDB_ExistsIn(const void* name);
extern "C" const char* TESModel_GetModel_eb3f0(TESObjectACTI* form);
struct TESModelTextureSwap;
extern "C" void* BGSModelMaterialSwap_ctor(void*);
namespace {
struct C {
    char d[0x38];
    C() { BGSModelMaterialSwap_ctor(d); }
    ~C() { ((TESModelTextureSwap*)d)->Destruct(); }
};
}

// sub_140279000  name: TESBoundObject::GetLODObjectExists  // src: FO4_PDB (TESBoundObject::GetLODObjectExists, Diaphora partial match (Same MD Index and constants, ratio 0.831), agrees with candidate rank 1)
void TESBoundObject::GetLODObjectExists() {
    SKD_FN(140279000);
    TESObjectACTI* self = (TESObjectACTI*)this;
    const char* name = TESModel_GetModel_eb3f0(self);  // src: GUESS (medium) (returned model name)
    char pathTail[4];  // src: GUESS (low) (tail buffer aliased past path)
    char path[280];  // src: GUESS (medium) (full NIF path buffer)
    unsigned bufSize = 0x104;  // src: GUESS (high) (MAX_PATH-sized buffer)
    strcpy_s(path, bufSize, "Data\\Meshes\\");
    strcat_s(path, bufSize, name);
    u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium) (strlen of path)
    do
        ++len;
    while (path[len]);
    // Append the "_lod.NIF" suffix at the end of the path.
    strcpy_s(&pathTail[len], 0x104 - len, "_lod.NIF");
    TESModelDB_ExistsIn(path);
}
