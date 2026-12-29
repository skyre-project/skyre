// name: BSPlatform::FindAndOpenTableEntry  // src: GUESS (confidence: low) (iterates 0x40-byte records, calls FindTableRecord, opens a path on match, frees the array)
// sub_140611380: iterate 0x40-byte records, match and collect entries, then free the record array.
#include "global_names.h"  // global names
struct Rec;
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" bool sub_140603f30(void* a);
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void* BSPlatform_ContentVersion_ctor(void* self, int id, void* a3, void* a4);  // 140ce7930
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" bool IsVersionNewer(void* a, void* b);  // 140ce8260
extern "C" void BSFixedString_Release(void* a);  // 140eb1100
extern "C" unsigned int BSResource_DeleteFile(const void* path);  // 140ec0250
extern "C" char BSPlatform_FindTableRecord(void* g, void* a, void* b);  // 140610670
extern "C" void DestroyContentIdWithVersion(void* a);  // 140603ce0
extern "C" void BuildManifestPath(void* a, void* b, const char* c, void* d);  // 140647570
extern "C" void* DAT_143220e70;
extern "C" void* DAT_1420b4ce8;

extern "C" unsigned int sub_140611380() {
    unsigned int result = 1;  // src: GUESS (medium)
    // one BSTArray (retail rsp+0x20): {data, cap} with the size at +0x10
    struct {
        __int64 h[2];
        unsigned int n;
    } arr9;
    __int64(&records)[2] = arr9.h;  // src: GUESS (medium)
    unsigned int& count = arr9.n;  // src: GUESS (medium)
    char pathCopy[24];  // src: GUESS (low)
    unsigned int tableRec[6];  // src: GUESS (medium)
    char keyRec[40];  // src: GUESS (medium)
    // ONE 0x40 element copy (retail rsp0-0x68): elemRec = its +0x0 record (0x28), elemPath = its +0x28 record (0x18, retail
    // rsp0-0x40); sub_140603ce0 destroys both parts
    struct {
        char a[40];
        char b[24];
    } el;
    char(&elemRec)[40] = el.a;  // src: GUESS (medium)
    char(&elemPath)[24] = el.b;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x118..0x128 {pathHandle +0x0, pathStr +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v17[0x8 + 0x10];
    using slf_v17_t0 = __int64;
    slf_v17_t0& pathHandle = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v17_t0) <= 0x8, "splitlocal_fix: pathHandle overruns its retail slot");
    using slf_v17_t1 = char*;
    slf_v17_t1& pathStr = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v17_t1) <= 0x8, "splitlocal_fix: pathStr overruns its retail slot");
    unsigned int index;  // src: GUESS (medium)
    unsigned int savedCount;  // src: GUESS (low)
    __int64 rec;  // src: GUESS (medium)
    __int64 cursor;  // src: GUESS (medium)
    unsigned int remaining;  // src: GUESS (medium)
    bool matched;  // src: GUESS (medium)

    BSTArrayHeapAllocator_ctor(records);
    BSTArrayBase_ctor(&count);
    savedCount = count;
    if (sub_140603f30(records)) {
        for (index = 0; index < count; savedCount = count) {
            rec = records[0] + ((unsigned __int64)index << 6);
            BSPlatform_ContentId_ContentId_Copy(elemRec, (const Rec*)rec);
            Rec_ctor_e7ac0(elemPath, (const Rec*)(rec + 0x28));
            BSPlatform_ContentVersion_ctor(tableRec, 0, 0, 0);
            BSPlatform_ContentId_ContentId_Copy(keyRec, elemRec);
            if (BSPlatform_FindTableRecord(g_InitGlobalManager_ptr, keyRec, tableRec)) {
                Rec_ctor_e7ac0(pathCopy, elemPath);
                matched = IsVersionNewer(tableRec, pathCopy);
                FreeBlockAndNull_Member08(pathCopy);
                if (matched) {
                    pathHandle = 0;
                    pathStr = pathCopy;
                    Rec_ctor_e7ac0(pathCopy, elemPath);
                    BSPlatform_ContentId_ContentId_Copy(keyRec, elemRec);
                    BuildManifestPath(keyRec, pathCopy, (const char*)g_pszCreations, &pathHandle);
                    BSResource_DeleteFile((const char*)pathHandle);
                    result = 0;
                    BSFixedString_Release(&pathHandle);
                }
            }
            FreeBlockAndNull_Member08(tableRec);
            DestroyContentIdWithVersion(&el);
            ++index;
        }
    }
    cursor = records[0];
    if (cursor) {
        if (savedCount) {
            remaining = savedCount;
            do {
                DestroyContentIdWithVersion((char*)cursor);
                cursor += 0x40;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(records);
        count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&count);
    BSTArrayHeapAllocator_dtor(records);
    return result;
}
