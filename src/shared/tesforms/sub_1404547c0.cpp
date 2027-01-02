// name: UnitTestBGSPackageDataTopic  // src: FO4_PDB (order: between 140454550 and 140454890; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 192, here 186)
// sub_1404547c0: looks up a registry entry keyed by DAT_1431e91e0, calls its vfunc+8 (or 0), then releases the guard buffer.
#include "types/Struct_1404524f0.h"
#include "creator_create.h"
#include "global_names.h"  // global names

extern "C" char* BGSPackageDataList_ctor(void* a);  // 14044b560
extern "C" void BGSPackageDataList_DeleteData(void* self);  // 14044c300: ClearPointerArray
extern "C" Struct_1404524f0* BSTSingletonImplicit_QInstance_50ac0();  // 140450ac0: GetCreatorRegistry
extern "C" unsigned int BGSPackageDataList_Add(void* self, void* v, unsigned char b);  // 14044bf20: TagTable::AddEntry
extern "C" long long BGSPackageDataList_dtor(char* a);  // 14044b580: TESCustomPackageData::ReleaseMembers
extern "C" unsigned long long DAT_1431e91e0;

extern "C" long long sub_1404547c0() {
    char guardBuf[0x20];  // src: GUESS (medium) (guard buffer per header comment)
    unsigned hash;  // src: GUESS (low) (CRC32 output of the key)
    unsigned long long result = 0;  // src: GUESS (medium) (value returned to the guard release)
    BGSPackageDataList_ctor(guardBuf);
    result = (unsigned long long)creator_managers::MakeFrom<void, 256>(BSTSingletonImplicit_QInstance_50ac0(), *(const hash_map::StringKey*)&BGSPackageDataTopic_Type);
    BGSPackageDataList_Add(guardBuf, (void*)result, 0xFF);
    BGSPackageDataList_DeleteData(guardBuf);
    return BGSPackageDataList_dtor(guardBuf);
}
