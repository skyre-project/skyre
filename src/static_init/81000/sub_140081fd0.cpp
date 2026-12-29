// name: AutoRegisterCreator_StaticInit  // src: GUESS (confidence: medium) (registers a creator into the factory manager table, sets its vftable, then atexit-registers a dtor)
// sub_140081fd0: compiler-generated static-initializer thunk (AutoRegisterCreator<> for a package-data type).
// Registers the creator object DAT_1420b0f50 (address passed by reference) under the key object
// DAT_1431e91d0 in the factory manager's creator table (manager = sub_140450ac0()+8), installs the
// final creator vftable into the object, then atexit()s its destructor stub.
// VA 0x140081fd0, 87 bytes. Template family: only the three addresses + dtor differ.
#include "global_names.h"  // global names
extern "C" {
char* BSTSingletonImplicit_QInstance_50ac0();                                            // BSTCreateFactoryManager<> singleton accessor
void  BSTScatterTable_Insert_502c0(void* table, const void* key, void** creator, char* out);   // register (key,&creator)
int   crt_atexit(void (*)());                                  // atexit
void  dtor_14178b0c0();
extern void* DAT_1420b0f50;                                           // creator object (vftable slot)
extern const char DAT_1431e91d0[];                                    // key
extern const char vtbl_1418c5840[];                                   // final creator vftable
}

extern "C" void sub_140081fd0()
{
    {
        char out;                                                  // 1-byte out slot: lands below 'creator' like retail
        void* creator = &g_AutoRegisterFactory_BSTDerivedCreator_BGSPackageDataObjectList_IPackageData_BSTCreateFactoryManager_BSFixedS;
        try { BSTScatterTable_Insert_502c0(BSTSingletonImplicit_QInstance_50ac0() + 8, g_strObjectList, &creator, &out); } catch (...) { throw; }
        g_AutoRegisterFactory_BSTDerivedCreator_BGSPackageDataObjectList_IPackageData_BSTCreateFactoryManager_BSFixedS = (void*)vtbl_1418c5840;
    }                                                              // locals scoped so atexit stays a tail call
    crt_atexit(dtor_14178b0c0);
}
