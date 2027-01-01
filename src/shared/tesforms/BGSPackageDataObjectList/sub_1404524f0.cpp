// name: UnitTestBGSPackageDataObjectListFactory  // src: FO4_PDB (order: between 140452460 and 1404526a0; position, no other candidate close, 1 direct neighbour paired; FO4 size 228, here 244)
// sub_1404524f0: look up a handler object in a hash table keyed by qword_1431E91D0 and dispatch two virtual calls, then tear down a guard.
#include "types/Struct_1404524f0.h"
#include "skd_ints.h"
#include "creator_create.h"
#include "global_names.h"  // global names

extern "C" char* BGSPackageDataList_ctor(void* a);  // 14044b560
extern "C" void BGSPackageDataList_DeleteData(void* self);  // 14044c300
extern "C" long long BGSPackageDataList_dtor(char* self);  // 14044b580
extern "C" Struct_1404524f0* BSTSingletonImplicit_QInstance_50ac0();  // 140450ac0
extern "C" unsigned long long DAT_1431e91d0;

extern "C" long long sub_1404524f0(s64 handle /* src: GUESS (low) */) {
    char guard[32];  // src: GUESS (medium)
    unsigned long long args[2];  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    char flag;  // src: GUESS (medium)
    long long result = 0;  // src: GUESS (medium)

    BGSPackageDataList_ctor(guard);
    args[0] = handle;
    args[1] = 0;
    // table holds the handler hash map; its bucket count is at +0xc and bucket array at +0x1820
    result = (long long)creator_managers::MakeFrom<void, 256>(BSTSingletonImplicit_QInstance_50ac0(), *(const hash_map::StringKey*)&g_strObjectList);
    char* handlerObj = (char*)(result - 8);  // src: GUESS (medium)
    if (!result)
        handlerObj = 0;
    (*(void (**)(char*, char*, unsigned long long*))(*(char**)handlerObj + 0x20))(handlerObj, &flag, args);
    (*(void (**)(char*, unsigned long long*))(*(char**)handlerObj + 0x28))(handlerObj, args);
    BGSPackageDataList_DeleteData(guard);
    return BGSPackageDataList_dtor(guard);
}
