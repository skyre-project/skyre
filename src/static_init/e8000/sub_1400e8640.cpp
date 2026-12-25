// name: Setting_uiCullingJobBatchSize_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420cf7b8 is the setting "uiCullingJobBatchSize:General")
// sub_1400e8640: init call to sub_140ebac00 with fixed args, then tail-call sub_1415a7930(sub_1417b2510).
#include "global_names.h"  // global names
extern "C" void** CreateTaskGroup(void** out, void* src, unsigned char a3, unsigned a4, int a5, int a6, unsigned a7, bool isWorker, void* a9, bool a10);  // 140ebac00
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFile_Release_On(void);  // 1417b2510
extern "C" char DAT_14332e2e8[];
extern "C" char DAT_14332e2f0[];
extern "C" unsigned int DAT_1420cf7c0;

extern "C" int sub_1400e8640(void) {
    CreateTaskGroup((void**)g_BSCullingProcess_data, (void*)g_strCullingGeometryList, 0, 0x80, 0x80, 1, uiCullingJobBatchSize_General, false, (void*)0, false);
    return crt_atexit(BSFile_Release_On);
}
