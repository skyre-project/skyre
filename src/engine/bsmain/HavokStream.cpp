// HavokStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HavokStream.h
#include "types/HavokStream.h"
#include "types/NiSkinPartition.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct NiObject;
struct NiStream;
struct Stream;
extern "C" void BSStream_dtor_9b3a0(void* self);
extern "C" NiStream* NiStream_ctor(void* p);
extern "C" void NiStream_InsertObject_e3de0(NiStream* t, NiObject* val);
extern "C" char BSStream_Load3(char* self, const char* path);
extern "C" unsigned int BSStream_Save3(void* self, const char* path);
extern "C" void SetGlobal_94480(unsigned int a);
extern "C" unsigned int GetGlobal_94490();
extern "C" char DAT_1417eedc8[];
extern "C" __declspec(dllimport) int strncpy_s(char*, unsigned int, const char*, unsigned int);
namespace {
struct Obj1 {
    void** vp;
    unsigned int u4;
    char Source[128];
    char v19[468];
    unsigned long long* ref;
    char gap[0x3b8];
    long long v21;
    long long v22;
    Obj1() { NiStream_ctor(this); }
    ~Obj1() { BSStream_dtor_9b3a0(this); }
};
struct Obj2 {
    void** vp;
    unsigned int u4;
    char Destination[128];
    char v14[1428];
    long long v15;
    long long v16;
    Obj2() { NiStream_ctor(this); }
    ~Obj2() { BSStream_dtor_9b3a0(this); }
};
}

// sub_1403fd980  name: HavokStream::ConvertFileForTargetPlatform  // src: FO4_PDB (?ConvertFileForTargetPlatform@HavokStream@@YA_NPEBD0W4SaveBinaryLayout@bhkStream@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 11.0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403fd980: builds two BSStream-like temporaries from path strings, runs path lookups, and conditionally releases a refcounted object; returns result flag.
// static
unsigned char HavokStream::ConvertFileForTargetPlatform(const char* path /* src: GUESS (medium) */, const char* savePath /* src: GUESS (medium) */, unsigned int newState /* src: GUESS (low) */) {
    SKD_FN(1403fd980);
    Obj1 sourceStream;  // src: GUESS (low) source-side stream temporary
    sourceStream.vp = (void**)BSStream_vftable;
    sourceStream.v22 = 0;
    sourceStream.v21 = 0;
    unsigned char result = 0;  // src: GUESS (high)
    if (savePath && BSStream_Load3((char*)&sourceStream, path)) {
        NiSkinPartition* refObj = (NiSkinPartition*)(*sourceStream.ref);  // src: GUESS (medium)
        volatile long* refCount = (volatile long*)&refObj->_refCount;  // src: GUESS (medium)
        if (refObj)
            _InterlockedIncrement(refCount);
        if (refObj) {
            {
                Obj2 targetStream;  // src: GUESS (low) destination-side stream temporary
                targetStream.vp = (void**)BSStream_vftable;
                targetStream.v16 = 0;
                targetStream.v15 = 0;
                strncpy_s(targetStream.Destination, 0x40, sourceStream.Source, 0x3f);
                strncpy_s(targetStream.v14, 0x40, sourceStream.v19, 0x3f);
                NiStream_InsertObject_e3de0((NiStream*)&targetStream, refObj);
                unsigned int prevState = GetGlobal_94490();  // src: GUESS (low)
                SetGlobal_94480(newState);
                result = BSStream_Save3(&targetStream, savePath);
                SetGlobal_94480(prevState);
            }
            // drop the reference taken above; release when the count hits zero
            if (_InterlockedExchangeAdd(refCount, -1) == 1)
                refObj->DeleteThis();
        }
    }
    return result;
}
