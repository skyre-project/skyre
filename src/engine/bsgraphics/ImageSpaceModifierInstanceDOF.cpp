// ImageSpaceModifierInstanceDOF: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageSpaceModifierInstanceDOF.h
#include "types/NiAVObject.h"
#include "types/ImageSpaceModifierInstanceDOF.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "types/TES.h"
#include "types/NiRefObject.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct NiPoint3;
extern "C" void ImageSpaceManager_GetDepthOfFieldParamsFromPoint(const NiPoint3* pos, void* outDist);  // 1414eed40
extern "C" char vtbl_14181eb00[];
struct F2 {
    float x, y;
};
extern "C" void ImageSpaceManager_ApplyModData(void*, void*);  // 1414eece0
extern "C" char* DAT_1433d40a0[];
extern "C" int DAT_1431a5810;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct MemoryManager;
struct Opaque_1402a4a80_owner;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" TES* DAT_1432303b8;
extern "C" float DAT_14181ee4c;
namespace {
struct TagScope {
    char* p;
    unsigned old;
    TagScope(char* t) : p(t) {
        old = *(unsigned*)(p + 0x768);
        *(unsigned*)(p + 0x768) = 0x21;
    }
    ~TagScope() { *(unsigned*)(p + 0x768) = old; }
};
}

// sub_1402a4720  name: ImageSpaceModifierInstanceDOF::ImageSpaceModifierInstanceDOF  // src: LE_MAP (??0ImageSpaceModifierInstanceDOF@@QAE@MMW4DepthOfFieldMode@0@MMPAVNiAVObject@@M@Z, matched by the vtables it references: ImageSpaceModifierInstanceDOF)
// sub_1402a4720 -- ImageSpaceModifierInstanceDOF ctor
ImageSpaceModifierInstanceDOF* ImageSpaceModifierInstanceDOF::Construct_1402a4720(float param_x /* src: GUESS (low) */, float param_y /* src: GUESS (low) */, unsigned count /* src: GUESS (low) */, float defaultC /* src: GUESS (low) */, float defaultD /* src: GUESS (low) */, char* source /* src: GUESS (medium) */, float strength /* src: GUESS (low) */) {
    SKD_FN(1402a4720);
    this->Construct(param_y, param_x, source, strength);
    *(void**)this = vtbl_14181eb00;
    // zero the nine 8-byte slots at +0x30..+0x70
    *(long long*)&this->data.data[0] = 0;
    *(long long*)&this->data.data[2] = 0;
    *(long long*)&this->data.data[4] = 0;
    *(long long*)&this->data.data[6] = 0;
    *(long long*)&this->data.data[8] = 0;
    *(long long*)&this->data.data[10] = 0;
    *(long long*)&this->data.data[12] = 0;
    *(long long*)&this->data.data[14] = 0;
    *(long long*)&this->data.data[16] = 0;
    float outC /* src: GUESS (low) */, outD /* src: GUESS (low) */;
    if (source) {
        // source provides its own pair when present
        F2 pair;  // src: GUESS (low)
        ImageSpaceManager_GetDepthOfFieldParamsFromPoint((const NiPoint3*)&((NiAVObject*)source)->worldBound.center.x, &pair);
        outD = pair.y;
        outC = pair.x;
    } else {
        outC = defaultC;
        outD = defaultD;
    }
    this->data.data[13] = param_x;
    this->data.data[16] = count;
    this->data.data[14] = outC;
    this->data.data[15] = outD;
    return this;
}

// sub_1402a4820  name: ImageSpaceModifierInstanceDOF::Apply  // src: COMMONLIB (vtable slot 0x26: void Apply() override)
// sub_1402a4820: conditional clamp at +0x20, query sub-object at +0x18 into +0x68/+0x6C, tail-call sub_1414eece0.
void ImageSpaceModifierInstanceDOF::Apply() {
    SKD_FN(1402a4820);
    if (this->strength > 0.0f) {
        if (this->age <= -10001.0f)
            *(int*)&this->age = g_Main_OnIdle_float;
        NiAVObject* target = this->target;
        if (target) {
            float pos[2];  // sub_1414eed40 writes two floats (out+0, out+4) // src: GUESS (medium)
            ImageSpaceManager_GetDepthOfFieldParamsFromPoint((const NiPoint3*)&target->worldBound, pos);
            float posY = pos[1];  // src: GUESS (medium)
            this->data.data[14] = pos[0];
            this->data.data[15] = posY;
        }
        ((void (*)(char*, char*))&ImageSpaceManager_ApplyModData)(ImageSpaceManager_pInstance[0], (char*)&this->data);
    }
}

// sub_1402a4c50  name: ImageSpaceModifierInstanceDOF::PrintInfo  // src: COMMONLIB (vtable slot 0x28: void PrintInfo(char* a_dstBuf) override)
// DOF distance/range/strength debug text formatter (sprintf_s into 0x800-byte buffer).
void ImageSpaceModifierInstanceDOF::PrintInfo(char* dstBuf /* src: GUESS (low) */) {
    SKD_FN(1402a4c50);
    // 0x800 is the capacity passed to sprintf_s for dstBuf
    return (void)(crt_sprintf_s_18990(dstBuf, 0x800u, "  DOF  Distance: %f  Range: %f  Str: %f",  // src: GUESS (low)
                                      (double)this->data.data[14], (double)this->data.data[15], (double)this->strength));
}

// sub_1402a5560  name: ImageSpaceModifierInstanceDOF::~ImageSpaceModifierInstanceDOF  // src: COMMONLIB (vtable slot 0x0: ~ImageSpaceModifierInstanceDOF() override)
// sub_1402a5560: calls sub_1402a52d0(this); if (flags & 1) sub_1415a743c(this, 0x78); returns this
ImageSpaceModifierInstanceDOF* ImageSpaceModifierInstanceDOF::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1402a5560);
    this->ImageSpaceModifierInstance::Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x78);
    return this;
}

// sub_1402a4a80  name: ImageSpaceModifierInstanceDOF::Trigger  // src: LE_MAP (?Trigger@ImageSpaceModifierInstanceDOF@@SAPAV1@MMW4DepthOfFieldMode@1@MM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402a4a80: TLS-tagged lookup/insert of a refcounted node into the global list at DAT_1432303b8+0x108; returns the object.
// static
volatile long* ImageSpaceModifierInstanceDOF::Trigger(void* owner__p, int flags /* src: GUESS (low) */, float posX /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    SKD_FN(1402a4a80);
    Opaque_1402a4a80_owner* owner /* src: GUESS (low) */ = (Opaque_1402a4a80_owner*)owner__p;
    TagScope tag(((char**)__readgsqword(0x58))[g_tls_index]);  // src: GUESS (medium) scoped thread tag
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ImageSpaceModifierInstanceDOF* node = (ImageSpaceModifierInstanceDOF*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);  // src: GUESS (medium) 0x78-byte DOF instance
    volatile ImageSpaceModifierInstanceDOF* result;  // src: GUESS (medium) node object returned to caller
    if (node)
        result = node->Construct_1402a4720(posX, kFloat_Neg10001_copy2, flags, 0.0f, 0.0f, (char*)owner, scale);
    else
        result = nullptr;
    if (result)
        _InterlockedIncrement((volatile long*)&result->_refCount);
    volatile long** listTail = (volatile long**)&g_tes->activeImageSpaceModifiers.item;  // src: GUESS (medium) list insertion point
    if (result) {
        for (volatile long** cursor = (*(volatile long***)&g_tes->activeImageSpaceModifiers.next); cursor; cursor = (volatile long**)cursor[1])  // src: GUESS (medium) list walk
            listTail = cursor;
        if (*listTail) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            volatile long** newLink = (volatile long**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium) 0x10-byte list link
            if (newLink) {
                *newLink = (volatile long*)result;
                _InterlockedIncrement((volatile long*)&result->_refCount);
                *newLink = (volatile long*)result;
                newLink[1] = nullptr;
                listTail[1] = (volatile long*)newLink;
            } else {
                listTail[1] = nullptr;
            }
        } else {
            _InterlockedIncrement((volatile long*)&result->_refCount);
            *listTail = (volatile long*)result;
        }
    }
    if (result && _InterlockedExchangeAdd((volatile long*)&result->_refCount, -1) == 1)
        ((NiRefObject*)result)->DeleteThis();
    return (volatile long*)result;
}
