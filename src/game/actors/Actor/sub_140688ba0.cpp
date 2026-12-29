// name: Actor::ChangeProcessLevel  // src: LE_MAP (?ChangeProcessLevel@Actor@@QAE_NW4PROCESS_TYPE@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140688ba0: under the global recursive spin lock (DAT_143242780/84), switch the object's mode-state block (+0xF8,
// 0x140 bytes) to a2: -1 tears the block down (notifying DAT_14219e570 first), otherwise lazily creates it and, if the
// current mode (byte +0x137) differs, dispatches to the virtual setter for mode 0..3 (vtbl +0x788/0x7a0/0x798/0x790).
#include "types/ProcessLists.h"
#include "types/MemoryManager.h"
#include "types/Struct_1406e66a0.h"
#include "types/TESObjectREFR.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include <intrin.h>
struct ProcessLists;

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);

extern "C" void AIProcess_dtor(AIProcess* p);  // 1406f00a0
extern "C" void ProcessLists_AddReference(ProcessLists* mgr, void* h, int v);  // 14077a890
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESObjectREFR;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int* BSPointerHandleManager_GetHandle(void* out, TESObjectREFR* obj);  // 14017e4b0
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* obj, void*, bool b);  // 14017fcd0
extern "C" void* AIProcess_ctor(void* p);  // 1406e66a0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" volatile long DAT_143242780;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14219e55c;
extern "C" ProcessLists* DAT_14219e570;

namespace {
__forceinline bool cas(volatile long* p, long nv, long cmp) { return _InterlockedCompareExchange(p, nv, cmp) == cmp; }
struct SpinGuard {
    volatile long* l;
    SpinGuard(volatile long* p) : l(p) {
        unsigned tid = GetCurrentThreadId();
        _mm_lfence();
        if ((unsigned)l[0] == tid) {
            _InterlockedIncrement(&l[1]);
        } else {
            unsigned n = 0;
            unsigned i;
            if (!cas(&l[1], 1, 0)) {
                _mm_pause();
                if (!cas(&l[1], 1, 0)) {
                L5:
                    ++n;
                    for (i = 0;; i = 1) {
                        Sleep(i);
                        if (cas(&l[1], 1, 0)) break;
                        if (n < 0x2710) goto L5;
                    }
                }
                _mm_lfence();
            }
            l[0] = tid;
            _mm_sfence();
        }
    }
    ~SpinGuard() {
        _mm_lfence();
        if ((unsigned)l[0] == GetCurrentThreadId()) {
            if (l[1] == 1) {
                l[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&l[1], 0, 1);
            } else {
                _InterlockedDecrement(&l[1]);
            }
        }
    }
};
}

extern "C" bool sub_140688ba0(Actor* self, int processLevel /* src: GUESS (medium) */) {
    SpinGuard g(&g_Actor_pSpinLock);
    bool result = false;  // src: GUESS (medium) (return value of the mode setter)
    if (processLevel == -1) {
        AIProcess* process = self->currentProcess;  // src: GUESS (medium) (current mode-state block)
        if (process) {
            result = true;
            unsigned level = process->processLevel;  // src: GUESS (medium) (mode being torn down)
            int handle;  // src: GUESS (low) (manager handle for the notify call)
            if (self->_refCount & 0x3ff)
                BSPointerHandleManager_GetHandle(&handle, self);
            else
                handle = BSUntypedPointerHandle_16_10_hNull;
            ProcessLists_pInstance->RemoveReference(&handle, level);
            TESObjectREFR_TrySet3D(self, 0, 0);
            AIProcess* curProcess = self->currentProcess;  // src: GUESS (medium) (re-read before teardown)
            if (curProcess) {
                AIProcess_dtor(curProcess);
                operator_delete_sized(curProcess, 0x140);
            }
            self->currentProcess = nullptr;
        }
    } else {
        if (!self->currentProcess) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_1406e66a0* mem = (Struct_1406e66a0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x140, 0, false);  // src: GUESS (medium) (raw block from the memory manager)
            AIProcess* newProcess = 0;  // src: GUESS (medium) (the constructed process block)
            if (mem)
                newProcess = (AIProcess*)AIProcess_ctor(mem);
            self->currentProcess = newProcess;
            int handle;  // src: GUESS (low) (manager handle for the notify call)
            if (self->_refCount & 0x3ff)
                BSPointerHandleManager_GetHandle(&handle, self);
            else
                handle = BSUntypedPointerHandle_16_10_hNull;
            ProcessLists_AddReference(ProcessLists_pInstance, &handle, 3);
        }
        AIProcess* curProc = self->currentProcess;  // src: GUESS (medium) (current mode-state block)
        unsigned curLevel = curProc ? curProc->processLevel : 0xffffffffu;  // src: GUESS (medium) (current mode, -1 if none)
        if (curLevel != (unsigned)processLevel) {
            const Actor_vtbl* vtable = *(const Actor_vtbl**)self;  // src: GUESS (medium) (object vtable for the mode setters)
            if (processLevel == 0)
                result = ((unsigned char (*)(char*))(*(const Actor_vtbl**)((char*)self))->MoveToHigh)((char*)self);  // class: GUESS (confidence: medium) (read, not recorded)
            else if (processLevel == 1)
                result = ((unsigned char (*)(char*))(*(const Actor_vtbl**)((char*)self))->MoveToMiddleHigh)((char*)self);  // class: GUESS (confidence: medium) (read, not recorded)
            else if (processLevel == 2)
                result = ((unsigned char (*)(char*))(*(const Actor_vtbl**)((char*)self))->MovetoMiddleLow)((char*)self);  // class: GUESS (confidence: medium) (read, not recorded)
            else if (processLevel == 3)
                result = ((unsigned char (*)(char*))vtable->MovetoLow)((char*)self);
        }
    }
    return result;
}
