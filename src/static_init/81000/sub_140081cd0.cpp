#include "global_names.h"
// name: `dynamic initializer for 'autoRegBGSPackageDataLocationSelector''  // src: LE_MAP (??__EautoRegBGSPackageDataLocationSelector@@YAXXZ, matched by unique string "LocationSelector")
// sub_140081cd0: compiler-generated static-initializer thunk, AutoRegisterFactory/AutoRegisterCreator for
// BGSPackageDataLocation (key "LocationSelector"). Builds the key string, installs the factory vftable in the
// shared creator object, registers (key,&creator) with the factory manager (sub_140450ac0()+8), installs the
// final creator vftable, releases the key string and atexit()s the destructor stub.
// VA 0x140081cd0, 130 bytes.
extern "C" {
void* BSFixedString_ctor_b0f90(void* out, const char* s);                    // string-key ctor (returns key data ptr)
void  BSFixedString_Release(void* str);                                   // string-key dtor
char* BSTSingletonImplicit_QInstance_50ac0();                                            // BSTCreateFactoryManager<> singleton accessor
void  BSTScatterTable_Insert_502c0(void* table, const void* key, void** creator, char* out);   // register (key,&creator)
int   crt_atexit(void (*)());                                  // atexit
void  dtor_14178b010();

extern const char str_1418c52f0[];                                // "LocationSelector"
extern const char vtbl_1418c5078[];                               // factory vftable (installed during register)
extern const char vtbl_1418c5098[];                               // final creator vftable
extern void* DAT_1431e91c8;                                       // creator object (vftable slot)
}

extern "C" void sub_140081cd0()
{
    {
        char key[16];
        void* id = BSFixedString_ctor_b0f90(key, str_LocationSelector);
        DAT_1431e91c8 = (void*)vtbl_1418c5078;
        {
            char out;
            void* creator = &DAT_1431e91c8;
            try { BSTScatterTable_Insert_502c0(BSTSingletonImplicit_QInstance_50ac0() + 8, id, &creator, &out); } catch (...) { throw; }
        }
        DAT_1431e91c8 = (void*)vtbl_1418c5098;
        BSFixedString_Release(key);
    }
    crt_atexit(dtor_14178b010);
}
