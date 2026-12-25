// name: `dynamic initializer for 'hkbSequenceTypeInfo''  // src: LE_MAP (??__EhkbSequenceTypeInfo@@YAXXZ, matched by unique string "!hkbSequence")
// sub_1400d33f0 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325fa40: class name
// "hkbSequence", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6d50) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d33f0_r;
extern "C" void* hkbSequence_getVtable(void);  // 140ae6d50
extern "C" void hkbSequence_hkbSequence_IfNotNull(void);  // 140adf640
extern "C" void sub_140adf650(void);

namespace {
struct TypeInfoRec {
    const char* name;
    const char* scopedName;
    void (*ctor)(void);
    void (*dtor)(void);
    void* result;
    unsigned long long size;
};
}
extern "C" TypeInfoRec DAT_14325fa40;

extern "C" void sub_1400d33f0(void)
{
    Opaque_1400d33f0_r* r = (Opaque_1400d33f0_r*)(hkbSequence_getVtable());
    hkbSequenceTypeInfo.name = "hkbSequence";
    hkbSequenceTypeInfo.scopedName = "!hkbSequence";
    hkbSequenceTypeInfo.ctor = hkbSequence_hkbSequence_IfNotNull;
    hkbSequenceTypeInfo.dtor = sub_140adf650;
    hkbSequenceTypeInfo.result = r;
    hkbSequenceTypeInfo.size = 0xf8;
}
