#include "global_names.h"
// name: StaticInit_LoadingMenuDataCreator  // src: GUESS (confidence: medium) (registers "LoadingMenuData" key and creator in factory manager table, then atexit dtor)
// sub_1400c12e0 (SkyrimSE.exe 1.7.104.0, 130 bytes): compiler-generated static-initializer thunk,
// AutoRegisterCreator<LoadingMenuData, BSTCreateFactoryManager<BSFixedString,IUIMessageData,16>>.
// Builds the key string "LoadingMenuData", installs the factory vftable in the shared creator object at
// 0x143258b08, registers (key, &creator) in the factory manager's creator table (sub_14098eb30() + 8),
// installs the final creator vftable, releases the key string, then atexit()s the destructor stub.
// The address-taken locals are scoped in a block so the final atexit stays a tail call; the register
// call is wrapped in try/catch(...){throw;} to reproduce the retail -2 EH frame + NOP.
extern "C" {
void* BSFixedString_ctor_b0f90(void* out, const char* s);                  // string-key ctor (returns key data ptr)
void  BSFixedString_Release(void* str);                                 // string-key dtor
void* MessageDataFactoryManager_GetSingleton();                                          // factory-manager singleton
void  BSTScatterTable_Insert_8e860(void* table, void* key, void** creator, void* out) throw(...);   // table register
int   atexit(void (*)());
void  dtor_1417abbb0();
extern const char DAT_141984860[];
extern const char vtbl_141984828[];                                // factory vftable (installed during register)
extern const char vtbl_141984848[];                                // final creator vftable
extern const void* DAT_143258b08;                                   // creator object (vftable slot)
}

extern "C" void sub_1400c12e0() {
    {
        char key[16];
        void* creator;
        char out[8];
        void* id = BSFixedString_ctor_b0f90(key, str_LoadingMenuData);
        DAT_143258b08 = vtbl_141984828;
        creator = &DAT_143258b08;
        try { BSTScatterTable_Insert_8e860((char*)MessageDataFactoryManager_GetSingleton() + 8, id, &creator, out); } catch (...) { throw; }
        DAT_143258b08 = vtbl_141984848;
        BSFixedString_Release(key);
    }
    atexit(dtor_1417abbb0);
}
