// name: NiTArray<NiPointer<NiAVObject>,NiTNewInterface<NiPointer<NiAVObject> > >::InsertAt  // src: LE_MAP (?InsertAt@?$NiTArray@V?$NiPointer@VNiAVObject@@@@V?$NiTNewInterface@V?$NiPointer@VNiAVObject@@@@@@@@QAEIIABV?$NiPointer@VNiAVObject@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ee3540 -- insert *pv at idx in the 16-bit-indexed ref-counted pointer array, shifting every entry
// from idx upward by one slot (highest first, via sub_140ee3840 for the new top slot and an inline
// SetAt for the rest, each guarded by a ref held on the moved entry). Returns idx, or -1 when *pv is null.
#include "nif_stream_loader_model.h"
#include "global_names.h"  // global names

extern "C" {
void NiTArray_NiPointer_NiTNewInterface_SetSize(void* arr, unsigned newCap);
void NiTArray_NiPointer_NiTNewInterface_SetAt(void* arr, unsigned idx, Obj** pv);
void ReleaseGlobalRefObject_b1d80(void);  // atexit target of the null sentinel
int crt_atexit(void (*func)());  // atexit
void crt_Init_thread_header(int* guard);  // _Init_thread_header
void crt_Init_thread_footer(int* guard);  // _Init_thread_footer
// retail's thread-safe static null sentinel (shared with sub_140ee3840): object DAT_14331c4d8, guard DAT_14331c4e0
extern char DAT_14331c4d8[];
extern int DAT_14331c4e0;
extern "C" __declspec(thread) int boot_tls2a08;  // CRT _Init_thread_epoch
}

namespace {
// null sentinel (retail: a function-local static of a smart-pointer type, always null), laid over DAT_14331c4d8
struct NullHolder {
    Obj* p;
};
struct Arr16 {
    void** vt;
    Obj** data;
    unsigned short cap, size, count, grow;
};
}

extern "C" unsigned sub_140ee3540(Arr16* arr /* src: GUESS (medium) */, unsigned idx /* src: GUESS (medium) */, Obj** pv /* src: GUESS (medium) */) {
    if (!*pv) return 0xFFFFFFFFu;
    unsigned origSize = arr->size;  // src: GUESS (medium) size on entry, used as the shift base
    unsigned i = origSize;  // src: GUESS (medium) walks down from the top slot
    if (origSize > idx) {
        unsigned long long byteOff = 8ull * arr->size;  // src: GUESS (medium) byte offset of slot i
        unsigned srcIdx;  // src: GUESS (medium) source slot being moved up
        do {
            srcIdx = i - 1;
            Ptr hold(arr->data[srcIdx]);  // src: GUESS (medium) owning ref on the entry being moved
            Obj* moved = hold.p;  // src: GUESS (medium) entry being shifted
            if (i == origSize) {
                if (i >= arr->cap) NiTArray_NiPointer_NiTNewInterface_SetSize(arr, i + arr->grow);
                NiTArray_NiPointer_NiTNewInterface_SetAt(arr, i, &hold.p);
            } else {
                if (NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_guard > boot_tls2a08) {
                    crt_Init_thread_header(&NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_guard);
                    if (NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_guard == -1) {
                        *(Obj**)NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_tcmp = 0;
                        crt_atexit(ReleaseGlobalRefObject_b1d80);
                        crt_Init_thread_footer(&NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_guard);
                    }
                }
                NullHolder& nullHolder = *reinterpret_cast<NullHolder*>(NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_tcmp);  // src: GUESS (medium) null sentinel
                char* base;  // src: GUESS (medium) data array base
                if (i >= arr->size) {
                    arr->size = i + 1;
                    if (moved != nullHolder.p) ++arr->count;
                    base = (char*)arr->data;
                } else {
                    base = (char*)arr->data;
                    if (moved == nullHolder.p) {
                        if (*(Obj**)(base + byteOff) != nullHolder.p) --arr->count;
                    } else if (*(Obj**)(base + byteOff) == nullHolder.p) {
                        ++arr->count;
                    }
                }
                Obj** slot = (Obj**)(base + byteOff);  // src: GUESS (medium) destination slot
                Obj* cur = *slot;  // src: GUESS (medium) previous occupant
                if (cur != moved) {
                    if (moved) _InterlockedIncrement(&moved->rc);
                    *slot = moved;
                    if (cur) Release(cur);
                }
            }
            --i;
            byteOff -= 8;
        } while (srcIdx > idx);
    }
    if (idx >= arr->cap) NiTArray_NiPointer_NiTNewInterface_SetSize(arr, idx + arr->grow);
    NiTArray_NiPointer_NiTNewInterface_SetAt(arr, idx, pv);
    return idx;
}
