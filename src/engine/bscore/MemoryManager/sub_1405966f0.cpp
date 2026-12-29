// name: ModManager::InitDownload  // src: GUESS (confidence: medium) (stores the MarketplaceMenu pointer and builds the staging path of a download)
// sub_1405966f0: stores arg to DAT_143210fb0, builds "%s%s/" path into DAT_143210ec0, runs init chain, tail-calls sub_140597d50.
#include "types/MarketplaceMenu.h"
#include "types/BSGameDataSystemUtility.h"
#include "global_names.h"  // global names
extern "C" BSGameDataSystemUtility* BSGameDataSystemUtility_QInstance(void);  // 1415999d0
extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190: FormatString
extern "C" void ReleaseGlobalRecordTable(void);  // 140597520: ReleaseGlobalRecordTable
extern "C" void sub_1405983c0(const void* a, long long b);
extern "C" long long ClearMissingContentDownload(void);  // 140597d50: RefreshSharedStringBuffer
extern "C" void* DAT_1420b4760;
extern "C" void* DAT_143210fb0;
extern "C" char DAT_143210ec0[];
extern "C" char DAT_141843290[];

extern "C" long long sub_1405966f0(MarketplaceMenu* rootPath /* src: GUESS (low) root path value stored to DAT_143210fb0 */) {
    const char* pathSuffix = (const char*)g_pszMods;  // src: GUESS (low) second %s operand of the path format
    g_MemoryManager_InitWithRootPath_ptr = rootPath;
    // Result is a manager base; 0x454 falls in MemoryManager padding, so stay as char*.
    BSGameDataSystemUtility* base = BSGameDataSystemUtility_QInstance();  // src: GUESS (low) singleton base pointer
    FormatString_27190(g_FreeGlobalMMAllocation_data, str_SS_copy6, &base->modsStagingDirectory, (void*)pathSuffix);
    ReleaseGlobalRecordTable();
    sub_1405983c0(nullptr, (long long)(nullptr));
    return ClearMissingContentDownload();
}
