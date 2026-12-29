#include "global_names.h"
// name: AutoRegisterCreator<HUDData>::AutoRegisterCreator  // src: GUESS (confidence: medium) (static initializer builds "HUDData" key, registers creator in factory manager table, atexit dtor)
// sub_1400c10a0 (SkyrimSE.exe 1.7.104.0, 130 bytes): compiler-generated static-initializer thunk,
// AutoRegisterCreator<HUDData, BSTCreateFactoryManager<BSFixedString,IUIMessageData,16>>.
// Builds the key string "HUDData", installs the factory vftable in the shared creator object at
// 0x143258ad0, registers (key, &creator) in the factory manager's creator table (sub_14098eb30() + 8),
// installs the final creator vftable, releases the key string, then atexit()s the destructor stub.
// The address-taken locals are scoped in a block so the final atexit stays a tail call; the register
// call is wrapped in try/catch(...){throw;} to reproduce the retail -2 EH frame + NOP.
extern "C" {
void* BSFixedString_ctor_b0f90(void* out, const char* s);                  // string-key ctor (returns key data ptr)
void  BSFixedString_Release(void* str);                                 // string-key dtor
void* MessageDataFactoryManager_GetSingleton();                                          // factory-manager singleton
void  BSTScatterTable_Insert_8e860(void* table, void* key, void** creator, void* out) throw(...);   // table register
int   atexit(void (*)());
void  dtor_1417abb70();
extern const char DAT_141984530[];
extern const char vtbl_1419844f8[];                                // factory vftable (installed during register)
extern const char vtbl_141984518[];                                // final creator vftable
extern const void* DAT_143258ad0;                                   // creator object (vftable slot)
}

extern "C" void sub_1400c10a0() {
    {
        char key[16];
        void* creator;
        char out[8];
        void* id = BSFixedString_ctor_b0f90(key, str_HUDData);
        DAT_143258ad0 = vtbl_1419844f8;
        creator = &DAT_143258ad0;
        try { BSTScatterTable_Insert_8e860((char*)MessageDataFactoryManager_GetSingleton() + 8, id, &creator, out); } catch (...) { throw; }
        DAT_143258ad0 = vtbl_141984518;
        BSFixedString_Release(key);
    }
    atexit(dtor_1417abb70);
}
