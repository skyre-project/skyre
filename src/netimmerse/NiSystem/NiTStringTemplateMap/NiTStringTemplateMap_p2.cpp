// NiTStringTemplateMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTStringTemplateMap.h
#include "types/Struct_140eea350.h"
#include "types/NiTStringTemplateMap.h"
#include "skd_ints.h"

// Opaque_140eea350_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eea350_value;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" int NiStricmp(const char*, const char*);  // 140eacd90
extern "C" void* crt_NiMalloc(unsigned long long);  // 140eac790
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);

// sub_140ee94d0  name: NiTStringTemplateMap<NiTPointerMap<char const * __ptr64,NiObject * __ptr64 (__cdecl*)(void)>,NiObject * __ptr64 (__cdecl*)(void)>::`scalar deleting destructor'  // src: FO4_PDB (NiTStringTemplateMap<NiTPointerMap<char const * __ptr64,NiObject * __ptr64 (__cdecl*)(void)>,NiObject * __ptr64 (__cdecl*)(void)>::`scalar deleting destructor', vtable sim 0.74)
// sub_140ee94d0 -- NiTStringTemplateMap<createFn> scalar deleting destructor (vtable slot 0): base map dtor, sized free (0x28) if bit 0 of flags.
NiTStringTemplateMap* NiTStringTemplateMap::DeletingDtor_Char_NiObject__cdeclvoid(int flags) {
    SKD_FN(140ee94d0);
    this->Destruct_140ee8ce0();
    if ((flags & 1) != 0) operator_delete_sized(this, 0x28);
    return this;
}

// sub_140ee9a40  name: NiTStringTemplateMap<NiTPointerMap<char const * __ptr64,NiObject * __ptr64 (__cdecl*)(void)>,NiObject * __ptr64 (__cdecl*)(void)>::key_eq  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of NiTMapBase<NiTPointerAllocator<unsigned __int64>,char const *,NiObject * (__cdecl*)(void)>; the name our header has for it from CommonLib; LE: IsKeysEqual)
// sub_140ee9a40 -- NiTStringPointerMap<createFn>::IsKeysEqual (vtable slot 2): case-insensitive key compare.
bool NiTStringTemplateMap::IsKeysEqual(const char* pcKey1 /* name src: FO4_PDB */, const char* pcKey2 /* name src: FO4_PDB */) {
    SKD_FN(140ee9a40);
    return NiStricmp(pcKey1, pcKey2) == 0;
}

// sub_140eea350  name: NiTStringTemplateMap<NiTPointerMap<char const * __ptr64,NiObject * __ptr64 (__cdecl*)(void)>,NiObject * __ptr64 (__cdecl*)(void)>::SetValue  // src: FO4_PDB (NiTStringTemplateMap<NiTPointerMap<char const * __ptr64,NiObject * __ptr64 (__cdecl*)(void)>,NiObject * __ptr64 (__cdecl*)(void)>::SetValue, vtable sim 1.00)
// sub_140eea350 -- NiTStringPointerMap<createFn>::SetValue (vtable slot 3): store key + value into a map node.
//   map+0x20 != 0 (copy-keys mode): node.key = strcpy of key into a fresh buffer (sub_140eac790); otherwise the key pointer is stored as-is.
void NiTStringTemplateMap::SetValue(Struct_140eea350* pkItem /* name src: FO4_PDB */, const char* pcKey /* name src: FO4_PDB */, Opaque_140eea350_value* val /* name src: FO4_PDB */) {
    SKD_FN(140eea350);
    if (this->_copy != 0) {
        u64 keyLen = -1;  // src: GUESS (medium)
        while (pcKey[++keyLen] != 0) {}
        char* keyBuf = (char*)crt_NiMalloc(keyLen + 1);  // src: GUESS (medium)
        pkItem->unk08 = keyBuf;
        strcpy_s(keyBuf, keyLen + 1, pcKey);
        pkItem->unk10 = val;
    } else {
        pkItem->unk10 = val;
        pkItem->unk08 = (void*)pcKey;
    }
}
