// NiRotData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiRotData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiRotData.cpp.
#include <windows.h>
#include <intrin.h>
#include "types/NiRotData.h"
#include "types/NiRefObject.h"
#include "types/NiObject.h"
#include "global_names.h"  // global names
struct Opaque_140f86940_keys;

// Opaque_140f86ad0_keyBuf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f86ad0_keyBuf;
extern "C" char DAT_141a5b3c8[];
extern "C" char DAT_1417fffb8[];
extern "C" void* DAT_14331e760[];
extern "C" long DAT_14331c620;
extern "C" void NiAnimationKey_CopySequence(int, int, void*, unsigned int, float, float, void*, void*);  // 140f602e0
namespace {
struct RefGuard {
    void* p;
    ~RefGuard() {
        char* v = (char*)p;  // src: GUESS (high) (local copy of guard pointer)
        if (v) {
            if (_InterlockedExchangeAdd((volatile long*)(v + 8), -1) == 1)
                ((NiRefObject*)v)->DeleteThis();
        }
    }
};
}

// sub_140f86940  name: NiRotData::~NiRotData  // src: FO4_PDB (NiRotData::~NiRotData, Diaphora partial match (Local affinity, ratio 0.780), agrees with candidate rank 1)
// sub_140f86940: NiRotData destructor body; releases +0x18 via table[+0x20], rebinds vtable to NiRefObject, decrements global counter.
void** NiRotData::Destruct() {
    SKD_FN(140f86940);
    (*(void**)this) = NiRotData_vftable;
    Opaque_140f86940_keys* keys = (Opaque_140f86940_keys*)(this->pkKeys);  // src: GUESS (low)
    if (keys) {
        int idx = this->type;  // src: GUESS (medium) table index from type field
        ((void (*)(void*))g_NiRotData_data[idx])(keys);
    }
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}

// sub_140f86ad0  name: NiRotData::GetSequenceData  // src: FO4_PDB (NiRotData::GetSequenceData, grow rv6 G1)
// sub_140f86ad0: refresh *a4 with a1's ref-counted pointer (release old), then release temp ref.
void NiRotData::GetSequenceData(float keyTime /* src: GUESS (low) */, float keyScale /* src: GUESS (low) */, volatile long** outRef /* src: GUESS (medium) */) {
    SKD_FN(140f86ad0);
    RefGuard guard = {0};  // src: GUESS (medium) (temp ref released on exit)
    this->CreateDeepCopy((NiObject**)&guard.p);
    NiRotData* refObj = (NiRotData*)guard.p;  // src: GUESS (medium) (ref-counted object)
    NiRotData* refHeld = (NiRotData*)guard.p;  // src: GUESS (medium) (second copy kept for final release)
    if (refObj)
        _InterlockedIncrement((volatile long*)&refObj->_refCount);
    refObj = refHeld;
    unsigned int keyCount = this->numKeys;  // src: GUESS (high) (numKeys field)
    if (keyCount) {
        Opaque_140f86ad0_keyBuf* keyBuf = 0;  // src: GUESS (medium) (output key buffer)
        int keyBufCount = 0;  // src: GUESS (medium) (output key count)
        NiAnimationKey_CopySequence(2, this->type, this->pkKeys, keyCount, keyTime, keyScale, &keyBuf, &keyBufCount);
        refObj->ReplaceAnim(keyBuf, keyBufCount, (unsigned int)this->type);
    }
    NiRefObject* oldRef = (NiRefObject*)*outRef;  // src: GUESS (medium) (previous ref held by caller)
    if ((void*)oldRef != refObj) {
        if (refObj) {
            _InterlockedIncrement((volatile long*)&refObj->_refCount);
            refObj = refHeld;
        }
        *outRef = (volatile long*)refObj;
        if (oldRef) {
            // release previous ref
            if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                oldRef->DeleteThis();
            refObj = refHeld;
        }
    }
    if (refObj) {
        // release temp ref
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            ((void (*)(void*))(*(const NiRotData_vtbl**)refHeld)->DeleteThis)(refHeld);
    }
}
