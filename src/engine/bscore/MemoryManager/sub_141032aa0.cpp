// name: DirectX::_EnsureWicBitmapPixelFormat  // src: FO4_PDB (DirectX::_EnsureWicBitmapPixelFormat, confidence: medium; stands at the same place in 1 paired function; 5 neighbours of the same source file paired; size 1.02; callees same 0, other 0)
// sub_141032aa0: COM-style query/compare/forward helper with a scoped temp release (0x80004003 = E_POINTER on null args)
#include <windows.h>

namespace {
// Struct_141032aa0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141032aa0_result {
    void* bitmap;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141032aa0_result) == 0x8, "Struct_141032aa0_result layout");
}

namespace {
// Struct_141032aa0_iid: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141032aa0_iid {
    unsigned long long guidLow;           // 00  src: GUESS (medium)
    unsigned long long guidHigh;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141032aa0_iid) == 0x10, "Struct_141032aa0_iid layout");
}

namespace {
struct Hold {
    void* p;
    Hold() : p(0) {}
    ~Hold() {
        if (p) (*(void (**)(void*))(*(char**)p + 0x10))(p);
    }
};
}

extern "C" int sub_141032aa0(void* owner /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */,
                             unsigned flags /* src: GUESS (low) */, Struct_141032aa0_iid* iid /* src: GUESS (high) */,
                             Struct_141032aa0_result* result /* src: GUESS (medium) */) {
    if (!owner) return 0x80004003;
    if (!source) return 0x80004003;
    Struct_141032aa0_result* resultPtr = result;  // src: GUESS (medium) alias of the out-pointer
    if (!result) return 0x80004003;
    result->bitmap = 0;
    unsigned long long ids[3];  // src: GUESS (low) scratch buffer filled by source query
    int hr = (*(int (**)(void*, unsigned long long*))(*(char**)source + 0x20))(source, ids);  // src: GUESS (medium)
    if (hr >= 0) {
        // Source already matches the requested id: hand it back directly.
        if (ids[0] == iid->guidLow && ids[1] == iid->guidHigh) {
            (*(void (**)(void*))(*(char**)source + 8))(source);
            resultPtr->bitmap = source;
            return hr;  // src: GUESS (low)
        }
        Hold hold;  // src: GUESS (medium) scoped reference, released on every exit path
        hr = (*(int (**)(void*, void**))(*(char**)owner + 0x50))(owner, &hold.p);
        if (hr >= 0) {
            unsigned maskedFlags = flags & 0xF0000;  // src: GUESS (medium) mode bits
            long long mode;  // src: GUESS (medium) 1, 8 or 0 selected from mode bits
            if (maskedFlags == 0x10000) {
                mode = 1;
            } else {
                mode = 8;
                if (maskedFlags != 0x20000) mode = 0;
            }
            hr = (*(int (**)(void*, void*, void*, long long, unsigned long long, unsigned long long, int))(*(char**)hold.p + 0x40))(
                hold.p, source, iid, mode, 0, 0, 0);
            if (hr >= 0)
                hr = (*(int (**)(void*, void*, int, void**))(*(char**)owner + 0x90))(owner, hold.p, 1, (void**)resultPtr);
        }
    }
    return hr;  // src: GUESS (low)
}
