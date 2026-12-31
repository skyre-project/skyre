// name: BSResourceManager::ProcessPathRequest  // src: GUESS (confidence: low) (hashes path, looks up a 3-int record, dispatches to handlers by type, increments counter at +0x124)
// sub_14063cba0: guarded data-path dispatch on loaded object; bumps counter at +0x124.
#include "types/Struct_14063cba0.h"
#include "types/Struct_140ec9c20.h"
#include "global_names.h"  // global names
struct AppResourceCaching___A0xae50f340__Manager;
extern "C" char* DAT_143230100;
extern "C" int DAT_1432300d0;
extern "C" int DAT_1432300e4;
extern "C" int DAT_1432300f4;
extern "C" char str_1417ff758[];
extern "C" long long BSResource_SkipPrefix_cdfc0(const char* a1, const char* a2);  // 140ecdfc0
extern "C" void* BSResource_ID_ctor(void* self, const void* arg);  // 140ed3e80
extern "C" char BSScatterTable_Insert_3c000(void* a, void* b, void* c, long long d);  // 14063c000
extern "C" bool BSTScatterTable_InsertOrAssign_3c160(void* a, const void* b, const void* c, long long d);  // 14063c160
extern "C" void* BSResource_GetLocationRoot(void* p, char z);  // 140ece4c0
extern "C" long long AppResourceCaching_Manager_AddESMOp(void* a, void* b, void* c, unsigned int d);  // 14063cf00
extern "C" long long AppResourceCaching_Manager_AddOp(AppResourceCaching___A0xae50f340__Manager* a, void* b, void* c, unsigned int d);  // 14063d100

extern "C" void sub_14063cba0(void* self /* src: GUESS (low) */, char* path /* src: GUESS (medium) */) {
    Struct_14063cba0* dataBase = (Struct_14063cba0*)g_pAppResourceCaching_Manager;  // src: GUESS (medium) (global base object)
    if (dataBase->unk12D && path && *path) {
        long long pathHash = BSResource_SkipPrefix_cdfc0(path, str_Data_copy3);  // src: GUESS (low)
        int lookup[3];  // src: GUESS (medium) (three-int result out-param)
        BSResource_ID_ctor(lookup, (const void*)pathHash);
        if (lookup[0] == g_AppResourceCaching_Manager_RegisterName_int) {
            int slotValue = lookup[2];  // src: GUESS (low)
            BSScatterTable_Insert_3c000(&dataBase->unk28, &slotValue, &dataBase->unk124, (long long)(nullptr));
        } else if (lookup[1] == g_AppResourceCaching_Manager_RegisterName_int_2) {
            BSTScatterTable_InsertOrAssign_3c160(&dataBase->unk58, lookup, &dataBase->unk124, (long long)(nullptr));
        } else {
            long long extra = 0;  // src: GUESS (low)
            BSResource_GetLocationRoot(&extra, 0);
            int counter = dataBase->unk124;  // src: GUESS (low)
            if (lookup[1] == g_AppResourceCaching_Manager_RegisterName_int_3)
                AppResourceCaching_Manager_AddESMOp(dataBase, path, (void*)extra, counter);
            else
                AppResourceCaching_Manager_AddOp((AppResourceCaching___A0xae50f340__Manager*)dataBase, path, (void*)extra, counter);
        }
        ++dataBase->unk124;
    }
}
