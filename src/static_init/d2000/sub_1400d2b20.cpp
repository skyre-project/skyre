// name: `dynamic initializer for 'hkbRealVariableSequencedDataTypeInfo''  // src: LE_MAP (??__EhkbRealVariableSequencedDataTypeInfo@@YAXXZ, matched by unique string "!hkbRealVariableSequencedData")
// sub_1400d2b20 (SkyrimSE.exe 1.7.104.0): compiler-generated static-initializer thunk.
// Fills in the 6-slot Havok class-factory record at 0x14325fd30: class name
// "hkbRealVariableSequencedData", its "!"-scoped variant, the construct / destruct callbacks, the
// instance allocator result (sub_140ae6c20) and the instance size.
// Template family: siblings differ only in the addresses, name and size.
#include "global_names.h"  // global names
struct Opaque_1400d2b20_r;
extern "C" void* GetGlobal_e6c20(void);  // 140ae6c20
extern "C" void hkbRealVariableSequencedData_dtor_df7c0(void);  // 140adf7c0
extern "C" void sub_140adf7e0(void);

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
extern "C" TypeInfoRec DAT_14325fd30;

extern "C" void sub_1400d2b20(void)
{
    Opaque_1400d2b20_r* r = (Opaque_1400d2b20_r*)(GetGlobal_e6c20());
    hkbRealVariableSequencedDataTypeInfo.name = "hkbRealVariableSequencedData";
    hkbRealVariableSequencedDataTypeInfo.scopedName = "!hkbRealVariableSequencedData";
    hkbRealVariableSequencedDataTypeInfo.ctor = hkbRealVariableSequencedData_dtor_df7c0;
    hkbRealVariableSequencedDataTypeInfo.dtor = sub_140adf7e0;
    hkbRealVariableSequencedDataTypeInfo.result = r;
    hkbRealVariableSequencedDataTypeInfo.size = 0x28;
}
