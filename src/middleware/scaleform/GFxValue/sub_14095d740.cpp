// name: MainMenu_ReleaseLoginMovieValues  // src: GUESS (confidence: medium) (releases the movie view and the two kept values)
#include "global_names.h"  // global names
extern "C" void* DAT_143258250;
extern "C" void* DAT_143258258;
extern "C" void* DAT_143258270;
extern "C" unsigned int DAT_143258260;
extern "C" unsigned int DAT_143258278;
extern "C" int* DAT_143258268;
extern "C" int* DAT_143258280;
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

extern "C" unsigned int sub_14095d740() {
    if (g_StartMenu_ctor_pGFxMovieView) {
        void* obj = g_StartMenu_ctor_pGFxMovieView;
        (*(void (**)(void*))(*(char**)obj + 0x228))(obj);
    }
    g_StartMenu_ctor_pGFxMovieView = 0;
    if ((g_MainMenu_dtor_57fd0_int >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(g_MainMenu_dtor_57fd0_data, (char*)&g_MainMenu_dtor_57fd0_data, g_MainMenu_Call_ptr);
        g_MainMenu_dtor_57fd0_data = 0;
    }
    unsigned int result = g_MainMenu_dtor_57fd0_int_2 >> 6;
    g_MainMenu_dtor_57fd0_int = 1;
    if ((g_MainMenu_dtor_57fd0_int_2 >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(g_MainMenu_dtor_57fd0_data_2, (char*)&g_MainMenu_dtor_57fd0_data_2, g_MainMenu_Call_ptr_2);
        g_MainMenu_dtor_57fd0_data_2 = 0;
    }
    g_MainMenu_dtor_57fd0_int_2 = 1;
    return result;
}
