// name: ModManagerMenu_DownloadObject  // src: GUESS (confidence: medium) (by subscribed and downloadProgress starts the download of contentId or the subscription first)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405b3080: subscription/downloadProgress/contentId state check with conditional releases.
#include "types/Struct_140572d50.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct VObj;

namespace {
struct EhScope {
    ~EhScope() {}
};
struct Frame {
    long long v5;
    int v6;
    char p0[4];
    long long v7;
    long long v8;
    int v9;
    char p1[4];
    long long v10;
    long long v11;
    unsigned int v12;
    char p2[4];
    long long v13;
    long long v14;
    int v15;
    char p3[4];
    long long v16;
    long long v17;
    int v18;
    char p4[4];
    long long v19;
    unsigned long long state;
};
}

extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" bool ContentMenu_StartDownloadOfObject(void* self, Struct_140572d50* a, int n, const char* s);
extern "C" void ModManagerMenu_StartSubscribe(void* movieRef);  // 1405b2690

extern "C" char DAT_1418f4878[];
extern "C" char DAT_1418f4810[];
extern "C" char DAT_1418f4888[];
extern "C" char DAT_1418eee40[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_143211220[];
extern "C" void* DAT_143211208;
extern "C" int DAT_143211194;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_1405b3080(Struct_140572d50* object /* src: GUESS (low) */) {
    Frame f;
    EhScope scope;
    f.v11 = 0;
    f.v12 = 0;
    f.v5 = 0;
    f.v6 = 0;
    f.v8 = 0;
    f.v9 = 0;

    GFxValue_ObjectInterface_GetMember((void**)object->objectInterface, (VObj*)object->objectHandle, str_subscribed, (char*)&f.v11,
                                       (object->valueType & 0x8f) == 8);
    GFxValue_ObjectInterface_GetMember((void**)object->objectInterface, (VObj*)object->objectHandle, str_subscribeSyncing, (char*)&f.v5,
                                       (object->valueType & 0x8f) == 8);
    GFxValue_ObjectInterface_GetMember((void**)object->objectInterface, (VObj*)object->objectHandle, str_downloadProgress, (char*)&f.v8,
                                       (object->valueType & 0x8f) == 8);

    int valueType = f.v6 & 0x8f;
    if ((valueType != 2 || !(char)f.v7) && (f.v9 & 0x8f) != 3) {
        if ((f.v12 & 0x8f) != 2 || !(char)f.v13 || (valueType == 2 && (char)f.v7)) {
            ModManagerMenu_StartSubscribe(object);
        } else {
            f.v17 = 0;
            f.v18 = 0;
            GFxValue_ObjectInterface_GetMember((void**)object->objectInterface, (VObj*)object->objectHandle, str_contentId, (char*)&f.v17,
                                               (object->valueType & 0x8f) == 8);
            const char* stagingPath = str_Empty_19;
            if (g_strModsStagingPath)
                stagingPath = (const char*)g_strModsStagingPath;
            if (ContentMenu_StartDownloadOfObject(g_ContentMenu, object, 7, stagingPath)) {
                f.v14 = 0;
                f.v15 = 3;
                f.v16 = 0;
                GFxValue_ObjectInterface_SetMember((void**)object->objectInterface, (char*)object->objectHandle, str_downloadProgress, &f.v14,
                                                   (object->valueType & 0x8f) == 8);
                if (f.v15 & 0x40)
                    GFxValue_ObjectInterface_ObjectRelease((void*)f.v14, (char*)&f.v14, (int*)f.v16);
                ++DAT_143211194;
            }
            if (f.v18 & 0x40)
                GFxValue_ObjectInterface_ObjectRelease((void*)f.v17, (char*)&f.v17, (int*)f.v19);
        }
    }
    if (f.v9 & 0x40) {
        GFxValue_ObjectInterface_ObjectRelease((void*)f.v8, (char*)&f.v8, (int*)f.v10);
        f.v8 = 0;
    }
    if (f.v6 & 0x40) {
        GFxValue_ObjectInterface_ObjectRelease((void*)f.v5, (char*)&f.v5, (int*)f.v7);
        f.v5 = 0;
    }
    long long result = f.v12 >> 6;
    if (f.v12 & 0x40) {
        GFxValue_ObjectInterface_ObjectRelease((void*)f.v11, (char*)&f.v11, (int*)f.v13);
    }
    return result;
}
