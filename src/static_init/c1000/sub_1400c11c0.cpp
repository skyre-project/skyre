#include "global_names.h"
// name: KinectStateChangeData_CreatorRegistration_Init  // src: GUESS (confidence: high) (retail string "KinectStateChangeData"; AutoRegisterCreator vtable globals; registers key in factory manager)
// sub_1400c11c0 (SkyrimSE.exe 1.7.104.0, 130 bytes): compiler-generated static-initializer thunk,
// AutoRegisterCreator<KinectStateChangeData, BSTCreateFactoryManager<BSFixedString,IUIMessageData,16>>.
// Builds the key string "KinectStateChangeData", installs the factory vftable in the shared creator object at
// 0x143258b10, registers (key, &creator) in the factory manager's creator table (sub_14098eb30() + 8),
// installs the final creator vftable, releases the key string, then atexit()s the destructor stub.
// The address-taken locals are scoped in a block so the final atexit stays a tail call; the register
// call is wrapped in try/catch(...){throw;} to reproduce the retail -2 EH frame + NOP.
extern "C" {
void* BSFixedString_ctor_b0f90(void* out, const char* s);                  // string-key ctor (returns key data ptr)
void  BSFixedString_Release(void* str);                                 // string-key dtor
void* MessageDataFactoryManager_GetSingleton();                                          // factory-manager singleton
void  BSTScatterTable_Insert_8e860(void* table, void* key, void** creator, void* out) throw(...);   // table register
int   atexit(void (*)());
void  dtor_1417abb90();
extern const char DAT_1419848d0[];
extern const char vtbl_141984898[];                                // factory vftable (installed during register)
extern const char vtbl_1419848b8[];                                // final creator vftable
extern const void* DAT_143258b10;                                   // creator object (vftable slot)
}

extern "C" void sub_1400c11c0() {
    {
        char key[16];
        void* creator;
        char out[8];
        void* id = BSFixedString_ctor_b0f90(key, str_KinectStateChangeData);
        DAT_143258b10 = vtbl_141984898;
        creator = &DAT_143258b10;
        try { BSTScatterTable_Insert_8e860((char*)MessageDataFactoryManager_GetSingleton() + 8, id, &creator, out); } catch (...) { throw; }
        DAT_143258b10 = vtbl_1419848b8;
        BSFixedString_Release(key);
    }
    atexit(dtor_1417abb90);
}
