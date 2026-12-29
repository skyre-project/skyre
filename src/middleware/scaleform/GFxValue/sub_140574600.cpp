// name: ContentMenu_OnQuickAccountEvent  // src: GUESS (confidence: low) (goes on with the login or the EULA for code 0, else shows the error)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
// Dispatches a stored request code (*a2->[0x18]) to the matching handler, then releases the refcounted holder at a2[1].
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0138;
extern "C" char DAT_1418eef38[];
extern "C" long long ContentMenu_OnLoginStateAnswer(void* a1, unsigned a2);  // 140573bd0
extern "C" void ContentMenu_ShowEULA(char* self, int v);  // 140572190
extern "C" void BNetLogin_Start(void* f, char* self);  // 14060f560
extern "C" void ContentMenu_OnLoginSuccess(char* self);  // 1405738d0
extern "C" void ContentMenu_OnLoginError(char* self, unsigned int v);  // 1405727a0
extern "C" char IsLoginError(unsigned int v);  // 140992430
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90

extern "C" void sub_140574600(char* a1, unsigned int** eventData /* src: GUESS (medium) */, unsigned char* out /* src: GUESS (medium) */) {
    unsigned int v = (*eventData)[6];
    if (v == 0) {
        a1[0xf8] = 1;
        if (a1[0xf9]) {
            ContentMenu_ShowEULA(a1, 0);
        } else if (a1[0xfb]) {
            void* callbackStorage[9];
            callbackStorage[0] = std_Func_impl_no_alloc_void_cdecl_void_ptr64_BSPlatform_BNetResult_void_void_ptr64_BSPlatform_BNetResult_vftab;
            callbackStorage[1] = (void*)ContentMenu_OnLoginStateAnswer;
            callbackStorage[7] = callbackStorage;
            BNetLogin_Start(callbackStorage, a1);
        }
    } else {
        unsigned int t = v - 0x5D;
        if ((t & 0xFFFFFFFBu) == 0) {
            if (BSPlatform_BSBethesdaPlatform_IsAvailable((char*)g_pBSPlatform_BSBethesdaPlatform)) {
                *out = 0;
                ContentMenu_OnLoginSuccess(a1);
            } else if (IsLoginError(v)) {
                (*(void (**)(char*, unsigned int, unsigned int))(*(char**)a1))(a1, v, **eventData);
            } else {
                ContentMenu_OnLoginError(a1, v);
            }
        }
    }
    volatile long* p = (volatile long*)eventData[1];
    if (p) {
        if (_InterlockedExchangeAdd(p + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(void**)p))(p);
            if (_InterlockedExchangeAdd(p + 3, -1) == 1)
                (*(void (**)(volatile long*))((char*)(*(void**)p) + 8))(p);
        }
    }
}
