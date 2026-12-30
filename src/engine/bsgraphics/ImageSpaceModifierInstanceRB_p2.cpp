// ImageSpaceModifierInstanceRB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceModifierInstanceRB.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ImageSpaceModifierInstanceRB.cpp.
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/ImageSpaceModifierInstanceRB.h"
#include <windows.h>
#include <intrin.h>
#include "types/TES.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_1402a4e20_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a4e20_tls {
    unsigned char _pad_0[0x768];
    int memContext;  // 768  // src: LE_MAP (etMemContextS)
    unsigned char _pad_76C[0x4];
};
static_assert(sizeof(Struct_1402a4e20_tls) == 0x770, "Struct_1402a4e20_tls layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" TES* DAT_1432303b8;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" float DAT_14181ee4c;

// sub_1402a4e20  name: ImageSpaceModifierInstanceRB::Trigger  // src: FO4_PDB (?Trigger@ImageSpaceModifierInstanceRB@@SAPEAV1@MMMMMPEAVNiAVObject@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 7.5)
// Allocates and initialises a 0x78-byte refcounted object, appends it to the global list at DAT_1432303b8+0x108, returns it (TLS tag 0x21 held across the call).
// static
volatile long* ImageSpaceModifierInstanceRB::Trigger_1402a4e20(float posX /* src: GUESS (low) */, float posY /* src: GUESS (low) */, float posZ /* src: GUESS (low) */, float posW /* src: GUESS (low) */, int mode /* src: GUESS (low) */, long long refHandle /* src: GUESS (low) */, int extra /* src: GUESS (low) */) {
    SKD_FN(1402a4e20);
    long long outRec = 0;  // src: GUESS (medium)
    Struct_1402a4e20_tls* tls = (Struct_1402a4e20_tls*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    int prevTag = tls->memContext;  // src: GUESS (medium)
    tls->memContext = 0x21;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ImageSpaceModifierInstanceRB* obj = (ImageSpaceModifierInstanceRB*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);  // src: GUESS (medium)
    ImageSpaceModifierInstanceRB* result;  // src: GUESS (medium)
    if (obj) {
        outRec = 0;
        // retail: xmm1 = posX, xmm2 = DAT_14181ee4c, r9 = refHandle, stack: extra, posY, posZ, posW, mode (movss: float bits), &outRec
        result = obj->Construct_1402a4ca0(posX, kFloat_Neg10001_copy2, (void*)refHandle, *(float*)&extra, posY, posZ, posW, *(float*)&mode, (unsigned int*)&outRec);
    } else {
        result = nullptr;
    }
    if (result)
        _InterlockedIncrement((volatile long*)&result->_refCount);
    // insertPoint: slot where result is linked; starts at list head
    volatile long** insertPoint = (volatile long**)&g_tes->activeImageSpaceModifiers.item;  // src: GUESS (medium)
    if (result) {
        volatile long** node = (*(volatile long***)&g_tes->activeImageSpaceModifiers.next);  // src: GUESS (medium)
        for (; node; node = (volatile long**)node[1])
            insertPoint = node;
        if (*insertPoint) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            volatile long** newNode = (volatile long**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
            if (newNode) {
                newNode[0] = (volatile long*)result;
                _InterlockedIncrement((volatile long*)&result->_refCount);
                newNode[0] = (volatile long*)result;
                newNode[1] = nullptr;
                insertPoint[1] = (volatile long*)newNode;
            } else {
                insertPoint[1] = nullptr;
            }
        } else {
            _InterlockedIncrement((volatile long*)&result->_refCount);
            *insertPoint = (volatile long*)result;
        }
    }
    if (result && _InterlockedExchangeAdd((volatile long*)&result->_refCount, -1) == 1)
        ((NiRefObject*)result)->DeleteThis();
    tls->memContext = prevTag;
    return (volatile long*)result;
}
