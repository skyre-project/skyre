// name: UnitTestBGSPackageDataFactory  // src: FO4_PDB (?UnitTestBGSPackageDataFactory@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.2, 7.2 above the next one)
// sub_14044e5a0: builds a 32-byte buffer from four global-sourced entries, flushes it, and returns sub_14044b580's result.
#include "global_names.h"  // global names
extern "C" char* BGSPackageDataList_ctor(void* a);  // 14044b560
extern "C" void BGSPackageDataList_DeleteData(void* self);  // 14044c300: ClearPointerArray
extern "C" void* sub_1404508f0(void* g);  // hash-bucket lookup
extern "C" unsigned int BGSPackageDataList_Add(void* self, void* p, unsigned char f);  // 14044bf20: TagTable::AddEntry
extern "C" long long BGSPackageDataList_dtor(char* self);  // 14044b580: TESCustomPackageData::ReleaseMembers
extern "C" char DAT_1431e9190[];
extern "C" char DAT_1431e91a8[];
extern "C" char DAT_1431e9198[];
extern "C" char DAT_1431e91a0[];

extern "C" long long sub_14044e5a0() {
    char buf[32];  // src: GUESS (low) 32-byte scratch buffer, no header type
    BGSPackageDataList_ctor(buf);
    char* firstEntry = (char*)sub_1404508f0(kPackageDataRefTypeName);  // src: GUESS (medium) entry looked up from global
    char* firstPtr = 0;  // src: GUESS (medium) null when lookup fails
    if (firstEntry)
        firstPtr = firstEntry - 8 + 8;
    BGSPackageDataList_Add(buf, firstPtr, 0xFF);
    void* secondEntry = sub_1404508f0(kPackageDataIntTypeName);  // src: GUESS (medium) entry looked up from global
    BGSPackageDataList_Add(buf, secondEntry, 0xFF);
    void* thirdEntry = sub_1404508f0(kPackageDataFloatTypeName);  // src: GUESS (medium) entry looked up from global
    BGSPackageDataList_Add(buf, thirdEntry, 0xFF);
    void* fourthEntry = sub_1404508f0(kPackageDataBoolTypeName);  // src: GUESS (medium) entry looked up from global
    BGSPackageDataList_Add(buf, fourthEntry, 0xFF);
    BGSPackageDataList_DeleteData(buf);  // flush the assembled buffer
    return BGSPackageDataList_dtor(buf);
}
