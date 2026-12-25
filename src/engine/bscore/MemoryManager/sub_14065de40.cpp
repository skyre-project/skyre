// name: TESDataHandler_BuildFileList  // src: FNV_DECOMP (unique strings shared with fnv_decomp's function, strings=1 fnv_decomp_src=COMMUNITY)
// sub_14065de40 - register the script-archive singleton, then load the archive list.
#include "types/MemoryManager.h"
#include "fixed_string_form_externs.h"
#include "skd_ints.h"

extern "C" {
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void MemoryManager_CleanCompactingStore(void* mm, int flag);
void sub_140ecf240(void* self);
void BSResource_ParseCommaList_ByAddress(void* p);
extern "C" void QueueArchiveRegistrationTask(void* p, long long, long long, long long);  // 140ecf540
void sub_140ecf760();
void ReleaseGlobalObjectArray();
void BSResource_RegisterArchive(const char* s, int a, int b);
unsigned int GetGlobal_9a090();
const char* sub_14159a1b0(unsigned int i);
extern "C" bool BSResource_Exists(const void* s, void*);  // 140ecefb0
void TESDataHandler_RegisterBaseArchivesForFile(const void* p);
void BSTArrayHeapAllocator_ctor(void* p);
void BSTArrayBase_ctor(void* p);
void BSTArrayBase_InitialReserve(void* p, void* functor, unsigned cap, unsigned elemSize);
void ArchiveManager_OpenMasterArchives_c09c0(void* p, char flag);
void BSTArrayHeapAllocator_Deallocate(void* p);
void BSTArrayBase_dtor_e0ca0(void* p);
void BSTArrayHeapAllocator_dtor(void* p);
extern "C" void sub_140ecf8d0(void* self, void* s, unsigned long long);
void BSResource_RegisterPrefix(const char* s, unsigned long long, void*);
extern void* DAT_143230540;
extern void* DAT_1420b59f8;
extern void* DAT_1420b5998;
extern void* DAT_1420b59b0;
extern void* DAT_1420b59e0;
extern char DAT_1420b6070;
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
extern char vtbl_141914320[];
extern char vtbl_1417e16e8[];
extern char vtbl_1417e1408[];
extern char str_1417ff758[];
}

namespace {
struct ScriptArchiveRegistered {
    void* vt;  // src: GUESS (medium)
    void* field;  // src: GUESS (low)
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned)n, 0, 0);
    }
    ScriptArchiveRegistered() {
        vt = vtbl_141914320;
        field = 0;
        sub_140ecf240(this);
    }
};
}

extern "C" void sub_14065de40() {
    if (!g_MainInitializeAfterDataLoad_pPolymorphicObject) {
        ScriptArchiveRegistered* reg = new ScriptArchiveRegistered();  // src: GUESS (medium)
        g_MainInitializeAfterDataLoad_pPolymorphicObject = reg;
    }
    BSResource_ParseCommaList_ByAddress(sResourceArchiveRetainFileNameList_Archive);
    QueueArchiveRegistrationTask(sResourceArchiveList_Archive, 0, 0, 0);
    sub_140ecf760();
    QueueArchiveRegistrationTask(sResourceArchiveList2_Archive, 0, 0, 0);
    sub_140ecf760();
    ReleaseGlobalObjectArray();
    BSResource_RegisterArchive("Update.bsa", 0, 0);
    unsigned int i = 0;  // src: GUESS (high)
    if (GetGlobal_9a090()) {
        do {
            const char* p = sub_14159a1b0(i);  // src: GUESS (medium)
            if (p && *p && BSResource_Exists(p, 0)) TESDataHandler_RegisterBaseArchivesForFile(p);
            ++i;
        } while (i < GetGlobal_9a090());
    }
    void* functor[2];  // src: GUESS (medium)
    // ONE 0x18 array (retail rsp0-0x20): data (+0x0) and its size block (+0x10, rsp0-0x10); sub_1401c09c0 reads and
    // grows the size at +0x10
    struct {
        void* d[2];
        unsigned int sz[2];
    } arr;  // src: GUESS (medium)
    void*(&data)[2] = arr.d;  // src: GUESS (medium)
    unsigned int(&size)[2] = arr.sz;  // src: GUESS (medium)
    BSTArrayHeapAllocator_ctor(data);
    BSTArrayBase_ctor(size);
    functor[0] = vtbl_1417e16e8;
    functor[1] = data;
    BSTArrayBase_InitialReserve(size, functor, 0x20, 8);
    functor[0] = vtbl_1417e1408;
    ArchiveManager_OpenMasterArchives_c09c0(&arr, 1);
    unsigned int n = size[0];  // src: GUESS (medium)
    void** cur = (void**)data[0];  // src: GUESS (medium)
    if (n) {
        void** end = cur + n;  // src: GUESS (medium)
        if (cur != end) {
            do TESDataHandler_RegisterBaseArchivesForFile(*cur++);
            while (cur != end);
            n = size[0];
            cur = (void**)data[0];
        }
    }
    if (cur) {
        if (n) {
            u64 k = n;  // src: GUESS (low)
            do {
                BSFixedString_Release(cur++);
                --k;
            } while (k);
        }
        BSTArrayHeapAllocator_Deallocate(data);
        size[0] = 0;
    }
    BSTArrayBase_dtor_e0ca0(size);
    BSTArrayHeapAllocator_dtor(data);
    if (bInvalidateOlderFiles_Archive) {
        if (sResourcePrefixList_Archive)
            sub_140ecf8d0(sResourcePrefixList_Archive, str_Data_copy3, 0);
        else
            BSResource_RegisterPrefix(str_Data_copy3, (unsigned long long)(str_Data_copy3), 0);
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_CleanCompactingStore(&MemoryManager_Instance_cbuffer, 0);
}
