// NiTStringPointerMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTStringPointerMap.h
#include "types/NiTStringPointerMap.h"
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140ee9410  name: NiTStringPointerMap<unsigned short>::`scalar deleting destructor'  // src: FO4_PDB (NiTStringPointerMap<unsigned short>::`scalar deleting destructor', vtable sim 0.74)
// sub_140ee9410: call sub_140ee8c40(self); if (flag & 1) sub_1415a743c(self, 0x28); return self.
NiTStringPointerMap* NiTStringPointerMap::DeletingDtor_UShort(int flag) {
    SKD_FN(140ee9410);
    this->Destruct_140ee8c40();
    if (flag & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140ee9450  name: NiTStringPointerMap<NiObject * __ptr64 (__cdecl*)(void)>::`scalar deleting destructor'  // src: FO4_PDB (NiTStringPointerMap<NiObject * __ptr64 (__cdecl*)(void)>::`scalar deleting destructor', vtable sim 0.74)
// sub_140ee9450 -- NiTStringPointerMap<createFn> scalar deleting destructor (vtable slot 0): base map dtor, sized free (0x28) if bit 0 of flags.
NiTStringPointerMap* NiTStringPointerMap::DeletingDtor_NiObject__cdeclvoid(int flags) {
    SKD_FN(140ee9450);
    this->Destruct_140ee8ce0();
    if ((flags & 1) != 0) operator_delete_sized(this, 0x28);
    return this;
}

// sub_140f7df20  name: NiTStringPointerMap<NiPointer<NiSequence> >::`scalar deleting destructor'  // src: FO4_PDB (NiTStringPointerMap<NiPointer<NiSequence> >::`scalar deleting destructor', vtable sim 0.74)
// sub_140f7df20: init object via sub_140f7ddb0; if (flags & 1) release via sub_1415a743c(obj, 0x28); return obj. (src: GUESS (low))
NiTStringPointerMap* NiTStringPointerMap::DeletingDtor_NiPointer(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f7df20);
    this->Destruct_140f7ddb0();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;  // src: GUESS (low)
}
