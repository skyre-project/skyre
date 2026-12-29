// name: SkyrimVM::SaveGameImpl  // src: LE_MAP (?SaveGameImpl@SkyrimVM@@AAE_NAAVBSStorage@@_N@Z, matched by unique string "Calculating save size...")
// sub_1409e4760: SkyrimScript::Internal::VirtualMachine::SaveGame
#include "types/BSScript__IVMSaveLoadInterface.h"
#include "types/SkyrimVM.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names

namespace {
struct Stream {
    void** vtbl;
    char pad08[4];
    unsigned char swapEndian;
    char pad0D[3];
    void* buf;
    unsigned char hasBuf;
};
struct Table {};
struct Visitor {
    unsigned char ok;
    Stream* stream;
    void* rw;
};
}  // namespace

extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" int BSStorage_PrepareStreamBuffer(Stream* s, unsigned long long n);  // 1402fec00
extern "C" unsigned char sub_1409af850(char* self, void* callbackCtx, Stream* stream);
extern "C" int Stream_WriteU16(Stream* self, unsigned short value);  // 1409bb300
extern "C" bool SkyrimScript_PathingCallbackMgr_Save(void* self, Stream* a2);  // 1409c1e60
extern "C" bool SkyrimScript_QuestCallbackMgr_SaveGame(void* self, Stream* memStorage);  // 1409c7060
extern "C" bool sub_1409cd610(void* self, Stream* stream);
extern "C" unsigned char sub_1409e5540(SkyrimVM* self, __int64 visitor, __int64 streamArg);
extern "C" bool sub_1409e7bb0(SkyrimVM* self, Stream* a2, char* a3);
extern "C" void sub_1409ea660(void* array, void* ctx);
extern "C" bool SkyrimVM_SaveInventoryEventFilters(Table* table, Visitor* visitor);  // 1409eae70
extern "C" unsigned int sub_1409eb170(void* table, void* writer);
extern "C" void sub_140a329b0(__int64 aw1);
extern "C" void BSScript_IHandleReaderWriter_dtor(void** a);  // 14148fc10
extern "C" void BSScript_ErrorLogger_PostError_99d90(char* self, void* a, unsigned kind);  // 141499d90

extern "C" void* vtbl_141990f98[];
extern "C" void* DAT_143258ee8;
extern "C" void* DAT_143259048;
extern "C" void* DAT_1432590b0;
extern "C" void* DAT_143259130;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {

struct SaveFileHandleReaderWriter {
    void** vtbl;
    __forceinline SaveFileHandleReaderWriter() : vtbl(vtbl_141990f98) {}
    __forceinline ~SaveFileHandleReaderWriter() { BSScript_IHandleReaderWriter_dtor((void**)(&vtbl)); }
};

struct TagScope {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        ptr = &core1_tlsAllocTag;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope() {
        *ptr = old;
    }
};

struct SpinLockGuard {
    volatile unsigned* lock;
    __forceinline SpinLockGuard(volatile unsigned* l) : lock(l) {
        BSRecursiveLock_Lock((unsigned*)l, 0);
    }
    __forceinline ~SpinLockGuard() {
        volatile unsigned* p = lock;
        if (p) {
            _mm_lfence();
            if (*p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};

struct Visitor1 {
    unsigned char ok;
    Stream* stream;
};

__forceinline int WriteU32(Stream* s, unsigned int* pVal) {
    if (s->swapEndian) {
        *pVal = _byteswap_ulong(*pVal);
    }
    if (s->hasBuf && s->buf) {
        int err = BSStorage_PrepareStreamBuffer(s, 4);
        if (!err) {
            unsigned int** p = (unsigned int**)((char*)s->buf + 0x10);
            **p = *pVal;
            *p = (unsigned int*)((char*)*p + 4);
        }
        return err;
    }
    return ((int(__fastcall*)(Stream*, unsigned int, unsigned int*))s->vtbl[5])(s, 4, pVal);
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_1409e4760(SkyrimVM* vm /* src: GUESS (medium) */, Stream* stream /* src: GUESS (medium) */, bool calcSizeOnly /* src: GUESS (high) */) {
    BSScript_ErrorLogger_PostError_99d90((char*)&vm->logger, (void*)(calcSizeOnly ? "Calculating save size..." : "Saving game..."), 0);

    SaveFileHandleReaderWriter rw;
    BSScript__IVMSaveLoadInterface* mgr = vm->saveLoadInterface;  // src: GUESS (medium)
    bool initOk = ((bool(__fastcall*)(void*, Stream*, void*, bool))(*(void***)mgr)[1])(mgr, stream, &rw, calcSizeOnly);

    TagScope tag(0x14);

    if (initOk && Stream_WriteU16(stream, 5) == 0 && vm->SaveVMState(&rw, (SaveStorageWrapper*)stream)) {
        bool logSaved;
        {
            SpinLockGuard g1((volatile unsigned*)&vm->userLogMapLock);
            unsigned int saveSize = vm->userLogMap.capacity - vm->userLogMap.free;  // src: GUESS (low)
            int err = WriteU32(stream, &saveSize);
            logSaved = (err == 0);
            if (!err) {
                Visitor1 vis;
                vis.ok = 1;
                vis.stream = stream;
                sub_1409eb170((char*)SCATTER_BODY(&vm->userLogMap), &vis);
                logSaved = vis.ok != 0;
            }
        }
        if (logSaved) {
            bool renderQueuesSaved;
            {
                SpinLockGuard g2((volatile unsigned*)&vm->renderSafeQueueLock);
                renderQueuesSaved = sub_1409e7bb0(vm, stream, (char*)vm->renderSafeQueueToReadFrom) &&
                      sub_1409e7bb0(vm, stream, (char*)vm->renderSafeQueueToWriteTo);
            }
            bool postQueuesSaved;
            {
                SpinLockGuard g3((volatile unsigned*)&vm->postRenderQueueLock);
                postQueuesSaved = renderQueuesSaved &&
                      sub_1409e7bb0(vm, stream, (char*)vm->postRenderQueueToReadFrom) &&
                      sub_1409e7bb0(vm, stream, (char*)(*(clib::BSTScatterTable*)&vm->postRenderQueueToWriteTo).pad00);
            }
            if (postQueuesSaved) {
                bool losChecksSaved;
                {
                    SpinLockGuard g4((volatile unsigned*)&vm->queuedLOSEventCheckLock);
                    unsigned int lockCount = ((*(clib::BSSpinLock*)&vm->queuedLOSEventChecks.pad0C)).lockCount;  // src: GUESS (medium)
                    int err = WriteU32(stream, &lockCount);
                    losChecksSaved = (err == 0);
                    if (!err) {
                        Visitor vis;
                        vis.ok = 1;
                        vis.stream = stream;
                        vis.rw = &rw;
                        sub_1409ea660(&vm->queuedLOSEventChecks, &vis);
                        losChecksSaved = vis.ok != 0;
                    }
                }
                if (losChecksSaved &&
                    vm->SaveStatsEvents((BSScript__IHandleReaderWriter*)&rw, (BSMemStorage*)stream) &&
                    sub_1409e5540(vm, (__int64)&rw, (__int64)stream)) {
                    bool filterSaved;
                    {
                        SpinLockGuard g5((volatile unsigned*)&vm->InventoryEventFilterMapLock);
                        Table* tbl = (Table*)((char*)SCATTER_BODY(&vm->InventoryEventFilterMap));  // src: GUESS (low)
                        unsigned int sizeDelta = vm->InventoryEventFilterMap.capacity - vm->InventoryEventFilterMap.free;  // src: GUESS (low)
                        int err = WriteU32(stream, &sizeDelta);
                        filterSaved = (err == 0);
                        if (!err) {
                            Visitor vis;
                            vis.ok = 1;
                            vis.stream = stream;
                            vis.rw = &rw;
                            SkyrimVM_SaveInventoryEventFilters(tbl, &vis);
                            filterSaved = vis.ok != 0;
                        }
                    }
                    if (filterSaved &&
                        ((bool(__fastcall*)(Stream*))sub_140a329b0)(stream) &&
                        sub_1409af850((char*)GameScript_AnimCallbackMgr_pInstance, &rw, stream) &&
                        SkyrimScript_PathingCallbackMgr_Save(GameScript_PathingCallbackMgr_pInstance, stream) &&
                        SkyrimScript_QuestCallbackMgr_SaveGame(GameScript_QuestCallbackMgr_pInstance, stream) &&
                        sub_1409cd610(GameScript_SoundCallbackMgr_pInstance, stream)) {
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
