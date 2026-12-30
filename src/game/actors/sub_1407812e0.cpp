// name: ProcessLists::AddActorToTempChangeList  // src: FO4_PDB (order: between 140780fd0 and 1407820d0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 355, here 369)
// sub_1407812e0 - add a reference's formID to a "needs 3D update" dedup list
// (param_1+0x158 BSTArray, count +0x168). Under the global list spinlock
// (143245558/55c), skips if already present; otherwise, when the ref has 3D
// (+0xf8), flags it for reset (sub_1401e5ee0 0x701, +0xe8 |= 0x200) under the TLS
// tag-scope (TLS+0x768:=0x73) and appends the formID. Returns the release status.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_14077be80.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names
typedef long long (*VF)(...);

extern "C" long _tls_index;
extern "C" void BSRecursiveLock_Lock(void*, unsigned int);  // 1401b4d80
extern "C" void TESForm_SetNeedToChangeProcess(long long, int);  // 1401e5ee0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20

__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable
extern "C" long DAT_143245558;  // owner thread id
extern "C" long DAT_14324555c;  // recursion count

extern "C" unsigned sub_1407812e0(Struct_14077be80* listOwner /* src: GUESS (medium) */, Actor* actor /* src: GUESS (high) */) {
    BSRecursiveLock_Lock(&TempChangeListLock, 0);

    int formKey[2];  // src: GUESS (medium) (formID is out[0])
    actor->GetHandle((unsigned*)formKey);
    // BSTArray header of listOwner: data ptr +0x158, capacity +0x160, count +0x168
    long long* formIdData = (long long*)&listOwner->unk158;  // src: GUESS (medium) (BSTArray data)

    int foundIdx = -1;  // src: GUESS (high)
    if (listOwner->entryCount != 0) {
        unsigned idx = 0;  // src: GUESS (high)
        do {
            if (((int*)(*formIdData))[(unsigned long long)idx] == formKey[0]) {
                foundIdx = idx;
                break;
            }
            idx = idx + 1;
        } while (idx < listOwner->entryCount);
    }

    if (foundIdx == -1 && actor->currentProcess != nullptr) {
        ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned long)_tls_index * 8);  // src: GUESS (medium) (TLS block)
        unsigned* tagScope = &tlsBase->memContext;  // src: GUESS (medium) (TLS tag-scope slot)
        unsigned savedTag = *tagScope;  // src: GUESS (medium)
        *tagScope = 0x73;
        TESForm_SetNeedToChangeProcess((long long)actor, 0x701);
        // the allocator functor is ONE {vtable, array} pair (retail rsp+0x40/+0x48): as two separate locals the array
        // half was dropped, the grow went nowhere and the store below wrote through a null data pointer
        struct {
            void* vt;
            long long* arr;
        } functor = {vtbl_1417e16e8, formIdData};
        unsigned newIdx = BSTArrayBase_AddUninitialized(&listOwner->entryCount, &functor, listOwner->unk160, 4);  // src: GUESS (medium)
        if (newIdx != 0xffffffff)
            ((int*)(*formIdData))[(unsigned long long)newIdx] = formKey[0];
        actor->boolBits |= 0x200;
        *tagScope = savedTag;
    }

    unsigned threadId = GetCurrentThreadId();  // src: GUESS (high)
    if ((unsigned)TempChangeListLock == threadId) {
        if (g_TempChangeListLock == 1) {
            TempChangeListLock = 0;
            _InterlockedExchange(&g_TempChangeListLock, 0);
            return 1;
        }
        _InterlockedExchangeAdd(&g_TempChangeListLock, -1);
    }
    return threadId;  // src: GUESS (low)
}
