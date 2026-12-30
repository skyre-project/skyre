// name: UnitTestBGSPackageDataTopic  // src: FO4_PDB (order: between 140454550 and 140454890; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 192, here 186)
// sub_1404547c0: looks up a registry entry keyed by DAT_1431e91e0, calls its vfunc+8 (or 0), then releases the guard buffer.
#include "types/Struct_1404524f0.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404547c0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404547c0_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* creator;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404547c0_entry) == 0x18, "Struct_1404547c0_entry layout");
}
extern "C" char* BGSPackageDataList_ctor(void* a);  // 14044b560
extern "C" void BGSPackageDataList_DeleteData(void* self);  // 14044c300: ClearPointerArray
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64
extern "C" Struct_1404524f0* BSTSingletonImplicit_QInstance_50ac0();  // 140450ac0: GetCreatorRegistry
extern "C" unsigned int BGSPackageDataList_Add(void* self, void* v, unsigned char b);  // 14044bf20: TagTable::AddEntry
extern "C" long long BGSPackageDataList_dtor(char* a);  // 14044b580: TESCustomPackageData::ReleaseMembers
extern "C" unsigned long long DAT_1431e91e0;

extern "C" long long sub_1404547c0() {
    char guardBuf[0x20];  // src: GUESS (medium) (guard buffer per header comment)
    unsigned hash;  // src: GUESS (low) (CRC32 output of the key)
    unsigned long long result = 0;  // src: GUESS (medium) (value returned to the guard release)
    BGSPackageDataList_ctor(guardBuf);
    Struct_1404524f0* registry = BSTSingletonImplicit_QInstance_50ac0();  // src: GUESS (medium) (singleton fetched before the lookup)
    BSCRC32_CRC_8Bytes(&hash, BGSPackageDataTopic_Type);
    char* buckets = (char*)registry->buckets;  // src: GUESS (low) (bucket array pointer)
    if (buckets) {
        // bucket index = hash & (bucketCount - 1)
        Struct_1404547c0_entry* entry = (Struct_1404547c0_entry*)(buckets + 0x18 * (unsigned long long)(hash & (registry->bucketCount - 1)));  // src: GUESS (low) (current chain node)
        if (entry->next) {
            while (entry->key != BGSPackageDataTopic_Type) {
                entry = (Struct_1404547c0_entry*)entry->next;
                if ((char*)entry == (char*)registry->endMarker)
                    goto LABEL_8;
            }
            {
                char* target = (char*)entry->creator;  // src: GUESS (low) (object whose vfunc+8 is called)
                if (target)
                    result = (*(long long (**)(char*))(*(char**)target + 8))(target);
            }
        }
    }
LABEL_8:
    BGSPackageDataList_Add(guardBuf, (void*)result, 0xFF);
    BGSPackageDataList_DeleteData(guardBuf);
    return BGSPackageDataList_dtor(guardBuf);
}
