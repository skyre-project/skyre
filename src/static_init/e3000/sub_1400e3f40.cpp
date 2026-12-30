// name: RegisterWavExtensionEntry  // src: GUESS (confidence: medium) (static init inserts a ".wav" string and a 3-dword record into a BSTArray via ReserveSlot)
// Registers the ".wav" entry: init string, array insert via BSTArrayAllocatorFunctor, copy 3-dword record on success.
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void* BSResource_ID_ctor(long long* self, const void* arg);  // 140ed3e80
extern "C" char DAT_1417f7040[];
extern "C" char DAT_14197a960[];
extern "C" char DAT_143273b48[];
extern "C" int DAT_143273b4c;
extern "C" int DAT_143273b50;
extern "C" int DAT_1420cc938;
extern "C" void* DAT_1420cc940;
extern "C" char DAT_1420cc968[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    int* pcap;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400e3f40() {
    try {
        BSResource_ID_ctor((long long*)DAT_143273b48, str_wav);
        AllocFunctorLocal allocFunctor;
        allocFunctor.vt = (void*)BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_36_vftable;
        allocFunctor.pcap = &g_RegisterFuzFileExtension_data;
        unsigned r = BSTArrayBase_AddUninitialized((unsigned*)g_InitGuardedStaticGlobal_BSTArrayBase, (IAllocatorFunctor*)&allocFunctor,
                                   (unsigned)g_RegisterFuzFileExtension_data & 0x7FFFFFFFu, 12u);
        unsigned res = r;
        if (res != 0xFFFFFFFFu) {
            int* base = g_RegisterFuzFileExtension_data >= 0 ? (int*)g_BSXAudio2DataSrc_DoQueuedSyncOpen_data : (int*)&g_BSXAudio2DataSrc_DoQueuedSyncOpen_data;
            size_t idx = (size_t)r;
            size_t k = idx + idx * 2;
            base[k] = DAT_143273b48[0];
            base[k + 1] = DAT_143273b4c;
            int b = DAT_143273b50;
            base[k + 2] = b;
            res = (unsigned)b;
        }
        return (int)res;
    } catch (...) {
        throw;
    }
}
