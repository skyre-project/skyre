// name: StaticInit_RegisterPackageDataCreator  // src: GUESS (confidence: medium) (registers creator into factory manager table via sub_1404502c0, installs final vftable, then atexit-)
// sub_140082060: compiler-generated static-initializer thunk (AutoRegisterCreator<> for a package-data type).
// Registers the creator object DAT_1420b0f58 (address passed by reference) under the key object
// DAT_1431e91d8 in the factory manager's creator table (manager = sub_140450ac0()+8), installs the
// final creator vftable into the object, then atexit()s its destructor stub.
// VA 0x140082060, 87 bytes. Template family: only the three addresses + dtor differ.
#include "global_names.h"  // global names
extern "C" {
char* BSTSingletonImplicit_QInstance_50ac0();                                            // BSTCreateFactoryManager<> singleton accessor
void  BSTScatterTable_Insert_502c0(void* table, const void* key, void** creator, char* out);   // register (key,&creator)
int   crt_atexit(void (*)());                                  // atexit
void  dtor_14178b0e0();
extern void* DAT_1420b0f58;                                           // creator object (vftable slot)
extern const char DAT_1431e91d8[];                                    // key
extern const char vtbl_1418c5f10[];                                   // final creator vftable
}

extern "C" void sub_140082060()
{
    {
        char out;                                                  // 1-byte out slot: lands below 'creator' like retail
        void* creator = &g_AutoRegisterFactory_BSTDerivedCreator_BGSPackageDataRef_IPackageData_BSTCreateFactoryManager_BSFixedString_I;
        try { BSTScatterTable_Insert_502c0(BSTSingletonImplicit_QInstance_50ac0() + 8, kPackageDataRef2TypeName, &creator, &out); } catch (...) { throw; }
        g_AutoRegisterFactory_BSTDerivedCreator_BGSPackageDataRef_IPackageData_BSTCreateFactoryManager_BSFixedString_I = (void*)vtbl_1418c5f10;
    }                                                              // locals scoped so atexit stays a tail call
    crt_atexit(dtor_14178b0e0);
}
