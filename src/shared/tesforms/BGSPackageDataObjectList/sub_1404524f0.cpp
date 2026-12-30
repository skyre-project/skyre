// name: UnitTestBGSPackageDataObjectListFactory  // src: FO4_PDB (order: between 140452460 and 1404526a0; position, no other candidate close, 1 direct neighbour paired; FO4 size 228, here 244)
// sub_1404524f0: look up a handler object in a hash table keyed by qword_1431E91D0 and dispatch two virtual calls, then tear down a guard.
#include "types/Struct_1404524f0.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404524f0_buckets_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404524f0_buckets_el {
    unsigned char entry[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1404524f0_buckets_el) == 0x18, "Struct_1404524f0_buckets_el layout");
}
extern "C" char* BGSPackageDataList_ctor(void* a);  // 14044b560
extern "C" void BGSPackageDataList_DeleteData(void* self);  // 14044c300
extern "C" long long BGSPackageDataList_dtor(char* self);  // 14044b580
extern "C" Struct_1404524f0* BSTSingletonImplicit_QInstance_50ac0();  // 140450ac0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned long long DAT_1431e91d0;

namespace {
struct TblNode {
    unsigned long long key;
    char* obj;
    TblNode* next;
};

}  // namespace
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
    Struct_1404524f0* handlerTable = BSTSingletonImplicit_QInstance_50ac0();  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, g_strObjectList);
    Struct_1404524f0_buckets_el* buckets = (Struct_1404524f0_buckets_el*)handlerTable->buckets;  // src: GUESS (medium)
    if (buckets) {
        unsigned long long bucket = hash & (unsigned)((int)handlerTable->bucketCount - 1);  // src: GUESS (medium)
        TblNode* node = (TblNode*)buckets[bucket].entry;  // src: GUESS (medium)
        if (node->next) {
            while (node->key != g_strObjectList) {
                node = node->next;
                if ((char*)node == (char*)handlerTable->endMarker)
                    goto LABEL_8;
            }
            char* handler = node->obj;  // src: GUESS (medium)
            if (handler)
                result = (*(long long (**)(char*))(*(char**)handler + 8))(handler);
        }
    }
LABEL_8:
    char* handlerObj = (char*)(result - 8);  // src: GUESS (medium)
    if (!result)
        handlerObj = 0;
    (*(void (**)(char*, char*, unsigned long long*))(*(char**)handlerObj + 0x20))(handlerObj, &flag, args);
    (*(void (**)(char*, unsigned long long*))(*(char**)handlerObj + 0x28))(handlerObj, args);
    BGSPackageDataList_DeleteData(guard);
    return BGSPackageDataList_dtor(guard);
}
