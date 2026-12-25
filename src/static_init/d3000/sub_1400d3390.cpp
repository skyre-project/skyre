// name: `dynamic initializer for 'hkbSequenceStringDataTypeInfo''  // src: LE_MAP (??__EhkbSequenceStringDataTypeInfo@@YAXXZ, matched by unique string "!hkbSequenceStringData")
// sub_1400d3390 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325fb40: class name
// "hkbSequenceStringData", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6d80) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d3390_r;
extern "C" void* GetGlobal_e6d80(void);  // 140ae6d80
extern "C" void hkbSequenceStringData_dtor_df6a0(void);  // 140adf6a0
extern "C" void sub_140adf6c0(void);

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
extern "C" TypeInfoRec DAT_14325fb40;

extern "C" void sub_1400d3390(void)
{
    Opaque_1400d3390_r* r = (Opaque_1400d3390_r*)(GetGlobal_e6d80());
    hkbSequenceStringDataTypeInfo.name = "hkbSequenceStringData";
    hkbSequenceStringDataTypeInfo.scopedName = "!hkbSequenceStringData";
    hkbSequenceStringDataTypeInfo.ctor = hkbSequenceStringData_dtor_df6a0;
    hkbSequenceStringDataTypeInfo.dtor = sub_140adf6c0;
    hkbSequenceStringDataTypeInfo.result = r;
    hkbSequenceStringDataTypeInfo.size = 0x30;
}
