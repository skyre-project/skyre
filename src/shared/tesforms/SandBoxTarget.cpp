// SandBoxTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SandBoxTarget.h
#include "types/SandBoxTarget.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/BGSLoadGameBuffer.h"
struct TESForm;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);
extern "C" void TESObjectREFR_SetTargeted(TESForm* p, bool b);
extern "C" long long BGSLoadGameBuffer_LoadFormID(BGSLoadGameBuffer* a, void* b);

// sub_14047d4c0  name: SandBoxTarget::SandBoxTarget  // src: FO4_PDB (??0SandBoxTarget@@QEAA@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@W4PROCEDURE@BGSSandbox@@HI@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.7, 5.3 above the next one)
// sub_14047d4c0: init 4-field record, fetch refcounted object via sub_14017ebe0, release it.
int* SandBoxTarget::Construct_14047d4c0(int* src /* src: GUESS (medium) */, int procedure /* src: GUESS (low) */, int a4 /* src: GUESS (low) */) {
    SKD_FN(14047d4c0);
    int* record /* src: GUESS (medium) */ = (int*)this;
    record[0] = *src;
    record[1] = procedure;
    record[2] = a4;
    record[3] = 0;
    TESObjectREFR* fetched = 0;  // src: GUESS (medium) out-param of sub_14017ebe0
    BSPointerHandleManagerInterface_GetSmartPointer(record, &fetched);  // src: GUESS (low)
    TESObjectREFR* obj = fetched;  // src: GUESS (medium) same object as fetched
    if (fetched)
        TESObjectREFR_SetTargeted((TESForm*)fetched, true);
    if (obj) {
        // drop one reference at obj+0x28; when the count reaches a 0x3ff boundary, call the release slot at obj+0x20
        long old = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
        if (((old - 1) & 0x3ff) == 0)
            ((NiRefObject*)&static_cast<BSHandleRefObject&>(*obj))->DeleteThis();
    }
    return record;  // src: GUESS (low)
}

// sub_14047d5e0  name: SandBoxTarget::LoadGame  // src: FO4_PDB (order: between 14047d490 and 14047d660; bytes alike, no other candidate close, callees or strings agree; FO4 size 121, here 100)
// Reads three dwords after record[0] from the load buffer, then passes buffer and record on.
// sub_14047d5e0: copy three dwords from a1[1..3] via sub_140637e70, then tail-call sub_14017a940(a2, a1).
long long SandBoxTarget::LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */) {
    SKD_FN(14047d5e0);
    unsigned int* record /* src: GUESS (low) */ = (unsigned int*)this;
    buffer->LoadDataEndian(record + 1, 4);
    buffer->LoadDataEndian(record + 2, 4);
    buffer->LoadDataEndian(record + 3, 4);
    return BGSLoadGameBuffer_LoadFormID(buffer, record);
}
