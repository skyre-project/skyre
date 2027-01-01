// name: `dynamic initializer for 'registerPhonemeController''  // src: LE_MAP (??__EregisterPhonemeController@@YAXXZ, matched by unique string "hkPhoneme")
#include "creator_managers.h"

extern "C" void* BSFixedString_ctor_b0f90(void* string, const char* text);  // 140eb0f90
extern "C" void BSFixedString_Release(void* string);  // 140eb1100
extern "C" auto_register::Creator DAT_1431e1110;
extern "C" char vtbl_1418bc810[];
extern "C" char vtbl_1418bc830[];
extern "C" void sub_141789070();

extern "C" void sub_14007ea60() {
    {
        void* name[1];
        void*& key = *(void**)BSFixedString_ctor_b0f90(name, "hkPhoneme");
        DAT_1431e1110.vftable = vtbl_1418bc810;
        DAT_1431e1110.Register<creator_managers::NonTransformControllers>(key);
        DAT_1431e1110.vftable = vtbl_1418bc830;
        BSFixedString_Release(name);
    }
    crt_atexit(sub_141789070);
}
