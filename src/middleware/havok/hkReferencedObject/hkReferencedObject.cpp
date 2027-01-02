// hkReferencedObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkReferencedObject.h
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/Struct_140aa26b0.h"
#include "types/hkReferencedObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140aa26b0_g: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aa26b0_g {
    unsigned char _pad_0[0x28];
    unsigned char lock[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa26b0_g) == 0x30, "Struct_140aa26b0_g layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long idx, void* v);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" char* DAT_14325a808;
extern "C" unsigned DAT_14325a840;
extern "C" char DAT_14325acd0[];
extern "C" char* hkClass_HasMembersAboveRoot(char* out, void* p);  // 140aa8f20
extern "C" void hkStatisticsCollectorUtil_addClassContentsAll_a8e80(void* object, void* classData, void* collector);  // 140aa8e80

// sub_140aa26b0  name: hkReferencedObject::AddReference  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140aa26b0 -- bump a per-object (+0xa, 16-bit) reference count, serialised by the global
// critical section in DAT_14325a808 when its mode field (+0x10) == 1. Uses a TLS flag
// (magic 0x23df4554) to detect re-entry by the owning thread; the first entry takes the CS,
// the last one releases it (LeaveCriticalSection tail call).
void hkReferencedObject::AddReference() {
    SKD_FN(140aa26b0);
    if ((short)this->memSizeAndFlags == 0) return;
    Struct_140aa26b0* g = (Struct_140aa26b0*)hkSingleton_hkReferencedObjectLock_s_instance;
    if (g->lockMode == 1 && (int)(long long)TlsGetValue(hkReferencedObjectLock_s_lockedAll) != 0x23df4554) {
        if ((int)(long long)TlsGetValue(hkReferencedObjectLock_s_lockedAll) == 0x23df4554) {
            g->lockCount += 1;
        } else {
            EnterCriticalSection((char*)((Struct_140aa26b0_g*)g)->lock);
            g->lockCount = 1;
            TlsSetValue(hkReferencedObjectLock_s_lockedAll, (void*)0x23df4554);
        }
        *(short*)&this->referenceCount += 1;
        g->lockCount -= 1;
        if (g->lockCount > 0) return;
        TlsSetValue(hkReferencedObjectLock_s_lockedAll, 0);
        LeaveCriticalSection((char*)((Struct_140aa26b0_g*)g)->lock);
        return;
    }
    *(short*)&this->referenceCount += 1;
}

// sub_140aa2c40  name: hkReferencedObject::calcContentStatistics  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkReferencedObject; Havok's name for it; CommonLib: CalcContentStatistics)
// sub_140aa2c40: null/sentinel-guarded dispatch via sub_140aa8f20 flag check, then sub_140aa8e80.
// locals: src: GUESS (confidence: medium) (named from their use)
void hkReferencedObject::calcContentStatistics(void* collector /* src: GUESS (medium) */, void* classData) {
    SKD_FN(140aa2c40);
    hkReferencedObject* referencedObject = this;
    char hasMembers;
    if (classData && (char*)classData != hkReferencedObjectClass) {
        if (*hkClass_HasMembersAboveRoot(&hasMembers, classData))
            hkStatisticsCollectorUtil_addClassContentsAll_a8e80(referencedObject, classData, collector);
    }
}
