// name: ModManagerMenu_ApplyQueuedChanges  // src: GUESS (confidence: medium) (goes over the entries, removes and installs the queued ones and calls onDataObjectChange)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405b55b0: iterate data-object entries, resolve filenames or fire onDataObjectChange, then flush.
#include "global_names.h"  // global names
extern "C" void ModManager_UninstallFromFileList(char* self, bool flag);  // 1405b3bc0
extern "C" void ModManager_SaveLoadOrder(bool flag);  // 1405b4af0
extern "C" char GFxValue_ObjectInterface_GetElement(void** rootHandle, void* arrayObj, int index, void* tag);  // 140cf5820
extern "C" unsigned int GFxValue_ObjectInterface_GetArraySize(char* a, char* b);  // 140cf54a0
extern "C" unsigned int TESFile_SetChecked(char* a, char* b);  // 1401ce4e0
extern "C" char* TESDataHandler_GetListFile(char* self, const char* name);  // 1401bd730
struct VObj;
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

extern "C" unsigned int DAT_1432112a8;
extern "C" void* DAT_1432112a0;
extern "C" void* DAT_1432112b0;
extern "C" void* DAT_1432111b0;
extern "C" void* DAT_1432111c0;
extern "C" unsigned int DAT_1432111b8;
extern "C" void* DAT_14219ded8;
extern "C" char DAT_1418eeea0[];
extern "C" char DAT_1418eef00[];
extern "C" char DAT_1418eee68[];

namespace {
struct Frame {
    long long st;
    long long v5;
    unsigned int v6;
    unsigned int pad0;
    long long v7;
    long long v8;
    int v9;
    int pad1;
    const char** v10;
    long long v11;
    int v12;
    int pad2;
    long long v13;
    ~Frame() {}
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_1405b55b0() {
    Frame f;
    unsigned int changeCount;
    unsigned int i;
    const char* fileName;
    char* listFile;
    f.v5 = 0;
    f.v6 = 0;
    if ((g_ModManager_SaveLoadOrder_int & 0x8F) == 7)
        changeCount = GFxValue_ObjectInterface_GetArraySize((char*)g_ModManager_DeleteAllModsConfirmCallback_Run_data, (char*)g_ModManager_DeleteAllModsConfirmCallback_Run_ptr);
    else
        changeCount = 0;
    for (i = 0; i < changeCount; ++i) {
        f.v11 = 0;
        f.v12 = 0;
        GFxValue_ObjectInterface_GetElement((void**)g_ModManager_DeleteAllModsConfirmCallback_Run_data, g_ModManager_DeleteAllModsConfirmCallback_Run_ptr, i, &f.v5);
        GFxValue_ObjectInterface_GetMember((void**)f.v5, (VObj*)f.v7, str_dataObj, (char*)&f.v11, (f.v6 & 0x8F) == 8);
        if (((unsigned)f.v12 & 0x8Fu) - 6 > 2) {
            f.v8 = 0;
            f.v9 = 0;
            GFxValue_ObjectInterface_GetMember((void**)f.v5, (VObj*)f.v7, str_filename, (char*)&f.v8, (f.v6 & 0x8F) == 8);
            if ((f.v9 & 0x40) != 0)
                fileName = *f.v10;
            else
                fileName = (const char*)f.v10;
            listFile = TESDataHandler_GetListFile((char*)g_pTESDataHandler, fileName);
            if (listFile)
                TESFile_SetChecked(listFile, 0);
            if ((f.v9 & 0x40) != 0)
                GFxValue_ObjectInterface_ObjectRelease((void*)f.v8, (char*)&f.v8, (int*)f.v10);
        } else {
            ModManager_UninstallFromFileList((char*)&f.v11, 1);
            GFxValue_ObjectInterface_Invoke((void**)g_ModManagerMenu_Call_pGFxVal, (char*)g_ModManagerMenu_Call_ptr, 0,
                                            str_onDataObjectChange, (char*)&f.v11, 1,
                                            (g_ModManagerMenu_Call_int_2 & 0x8F) == 8);
        }
        if ((f.v12 & 0x40) != 0)
            GFxValue_ObjectInterface_ObjectRelease((void*)f.v11, (char*)&f.v11, (int*)f.v13);
    }
    ModManager_SaveLoadOrder(1);
    if ((f.v6 & 0x40) != 0)
        GFxValue_ObjectInterface_ObjectRelease((void*)f.v5, (char*)&f.v5, (int*)f.v7);
    return f.v6 >> 6;
}
