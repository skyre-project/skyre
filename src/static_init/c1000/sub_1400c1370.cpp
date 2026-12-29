#include "global_names.h"
// name: RegisterMessageBoxDataCreator  // src: GUESS (confidence: medium) (static init builds "MessageBoxData" key, registers creator in factory manager singleton, atexit dtor)
// sub_1400c1370 (SkyrimSE.exe 1.7.104.0, 130 bytes): compiler-generated static-initializer thunk,
// AutoRegisterCreator<MessageBoxData, BSTCreateFactoryManager<BSFixedString,IUIMessageData,16>>.
// Builds the key string "MessageBoxData", installs the factory vftable in the shared creator object at
// 0x143258ae0, registers (key, &creator) in the factory manager's creator table (sub_14098eb30() + 8),
// installs the final creator vftable, releases the key string, then atexit()s the destructor stub.
// The address-taken locals are scoped in a block so the final atexit stays a tail call; the register
// call is wrapped in try/catch(...){throw;} to reproduce the retail -2 EH frame + NOP.
extern "C" {
void* BSFixedString_ctor_b0f90(void* out, const char* s);                  // string-key ctor (returns key data ptr)
void  BSFixedString_Release(void* str);                                 // string-key dtor
void* MessageDataFactoryManager_GetSingleton();                                          // factory-manager singleton
void  BSTScatterTable_Insert_8e860(void* table, void* key, void** creator, void* out) throw(...);   // table register
int   atexit(void (*)());
void  dtor_1417abbc0();
extern const char DAT_141984608[];
extern const char vtbl_1419845d0[];                                // factory vftable (installed during register)
extern const char vtbl_1419845f0[];                                // final creator vftable
extern const void* DAT_143258ae0;                                   // creator object (vftable slot)
}

extern "C" void sub_1400c1370() {
    {
        char key[16];
        void* creator;
        char out[8];
        void* id = BSFixedString_ctor_b0f90(key, str_MessageBoxData);
        DAT_143258ae0 = vtbl_1419845d0;
        creator = &DAT_143258ae0;
        try { BSTScatterTable_Insert_8e860((char*)MessageDataFactoryManager_GetSingleton() + 8, id, &creator, out); } catch (...) { throw; }
        DAT_143258ae0 = vtbl_1419845f0;
        BSFixedString_Release(key);
    }
    atexit(dtor_1417abbc0);
}
