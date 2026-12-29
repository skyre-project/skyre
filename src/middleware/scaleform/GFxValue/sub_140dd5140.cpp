// name: GFxIMEManager::IsCandidateListLoaded  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.847, 2 matched callees agree; declared bool GFxIMEManager::IsCandidateListLoaded(void)const)
// sub_140dd5140: checks GFx _global.gfx_ime_candidate_list_state via vtbl+0x88 and sub_140d48630; returns true if result is 2.0
#include "types/GFxIMEManager.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
extern "C" void* GFxMovieRoot_GetLevelMovie(void*, int);  // 140d48630
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

extern "C" bool sub_140dd5140(GFxIMEManager* a1) {
    char* v2 = *(char**)a1->pImpl;
    if (!v2)
        return false;
    struct G {
        void* p;
        int f;
        double d;
    } g;
    g.p = 0;
    g.f = 0;
    if (!(*(unsigned char (**)(void*, void*, const char*))(*(char**)v2 + 0x88))(v2, &g, "_global.gfx_ime_candidate_list_state")) {
        if (g.f & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease(g.p, (char*)&g, *(int**)&g.d);
            g.p = 0;
        }
        g.f = 3;
        g.d = 0.0;
    }
    bool r = false;
    if (GFxMovieRoot_GetLevelMovie(*(void**)a1->pImpl, 0x270f)) {
        if (g.d == 2.0)
            r = true;
    }
    if (g.f & 0x40)
        GFxValue_ObjectInterface_ObjectRelease(g.p, (char*)&g, *(int**)&g.d);
    return r;
}
