// hkpMeshWeldingUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpMeshWeldingUtility.h
#include "types/hkpMeshWeldingUtility.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpTriSampledHeightFieldCollection.h"
#include "types/hkpTriSampledHeightFieldBvTreeShape.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_hkLifoAllocator_cur_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkLifoAllocator_cur_el_2 {
    unsigned char unk00[0x50];  // 00
};
}
namespace {
// Struct_140b37940_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b37940_rec {
    unsigned char _pad_0[0x10];
    unsigned char rotationColumnY[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char rotationColumnZ[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char translation[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long form;                    // 40  src: GUESS (low)
};
}
namespace {
// Struct_140b37940_g: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b37940_g {
    void* unk00;  // 00
};
}
extern "C" unsigned int DAT_14325a844;
extern "C" __m128 DAT_14325a850;
extern "C" __m128 DAT_14325a860;
extern "C" __m128 DAT_14325a870;
extern "C" __m128 DAT_14325a880;
extern "C" char DAT_1420bce08[];
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n0);
extern "C" int hkArrayUtil_reserveMore(void* alloc, void* d, int elemSize);
extern "C" void hkLifoAllocator_slowBlockFree(void* self, void* p, int n);
extern "C" void hkpMeshWeldingUtility_computeWeldingInfoMultiShape(const void* a, hkpShapeCollection* b, unsigned int c, void* d, char e, char f);
namespace {
struct Frame {
    long long base;  // src: GUESS (low) (first field of frame, pointer to record block)
    int count;  // src: GUESS (medium) (incremented per record, reset to 0)
    int flags;  // src: GUESS (low) (initialised to INT_MIN, bit 31 is a flag)
    long long start;  // src: GUESS (medium) (saved block start, compared to base)
    int stride;  // src: GUESS (low) (multiplied by 0x50 for size)
};
}

// sub_140b37940  name: hkpMeshWeldingUtility::computeWeldingInfo  // src: LE_MAP (?computeWeldingInfo@hkpMeshWeldingUtility@@SAXPAVhkpShapeCollection@@PBVhkpBvTreeShape@@W4WeldingType@hkpWeldingUtility@@_N3@Z, matched by call graph: the one unmatched callee of a matched caller)
// static
long long hkpMeshWeldingUtility::computeWeldingInfo(hkpTriSampledHeightFieldCollection* self, hkpTriSampledHeightFieldBvTreeShape* form /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, unsigned char flagA /* src: GUESS (low) */, unsigned char flagB /* src: GUESS (low) */) {
    SKD_FN(140b37940);
    __m128 vec0 = hkTransformIdentity;  // self: GUESS (low) (copied constant block)
    __m128 vec1 = g_StaticInit_Mat4Global_vector;  // self: GUESS (low) (copied constant block)
    __m128 vec2 = g_StaticInit_Mat4Global_vector_2;  // self: GUESS (low) (copied constant block)
    __m128 vec3 = g_StaticInit_Mat4Global_vector_3;  // self: GUESS (low) (copied constant block)
    Frame fr;  // self: GUESS (medium) (stack record-allocation state)
    fr.base = 0;
    fr.count = 0;
    fr.flags = 0x80000000;
    fr.stride = 1;

    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // self: GUESS (medium) (per-thread allocator block)
    long long bump = (long long)tls->stack.cur;  // self: GUESS (medium) (current bump pointer)
    long long newTop = bump + 0x80;  // self: GUESS (medium) (end of 0x80-byte grab)
    if (tls->stack.slabSize < 0x80 || newTop > (long long)tls->stack.end)
        bump = (long long)hkLifoAllocator_allocateFromNewSlab(tls, 0x80);
    else
        *(long long*)&tls->stack.cur = newTop;

    int idx = fr.count;  // self: GUESS (medium) (record index)
    fr.base = bump;
    fr.flags = 0x80000001;
    fr.start = bump;
    if (fr.count == 1) {
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &fr, 0x50);
        idx = fr.count;
        bump = fr.base;
    }
    Struct_140b37940_rec* rec = (Struct_140b37940_rec*)&((Struct_hkLifoAllocator_cur_el_2*)bump)[idx];  // self: GUESS (medium) (new 0x50-byte record)
    if (rec) {
        *(__m128*)rec = vec0;
        (*(__m128*)&rec->rotationColumnY) = vec1;
        (*(__m128*)&rec->rotationColumnZ) = vec2;
        (*(__m128*)&rec->translation) = vec3;
        rec->form = (long long)form;
        idx = fr.count;
    }
    fr.count = idx + 1;
    hkpMeshWeldingUtility_computeWeldingInfoMultiShape(&hkTransformIdentity, self, flags, &fr.base, flagA, flagB);

    int remaining = fr.count;  // self: GUESS (low) (record count after append)
    long long blockStart = fr.start;  // self: GUESS (medium) (saved block start)
    if (fr.start == fr.base)
        remaining = 0;
    fr.count = remaining;

    int size = (0x50 * fr.stride + 0x7f) & -128;  // self: GUESS (low) (rounded byte size)
    hkMemoryRouter* tls2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // self: GUESS (medium) (per-thread allocator block)
    int alignedSize = (size + 0xf) & -16;  // self: GUESS (low) (16-byte aligned size)
    if (size > tls2->stack.slabSize || blockStart + (long long)alignedSize != (long long)tls2->stack.cur ||
        (long long)tls2->stack.firstNonLifoEnd == blockStart)
        hkLifoAllocator_slowBlockFree(tls2, (void*)blockStart, alignedSize);
    else
        *(long long*)&tls2->stack.cur = blockStart;

    s64 result = (unsigned int)fr.flags;  // self: GUESS (low) (zero-extended flags word)
    fr.count = 0;
    if (fr.flags >= 0) {
        Struct_140b37940_g* g = (Struct_140b37940_g*)&hkContainerHeapAllocator_s_alloc;  // self: GUESS (medium) (vtable-holding global)
        return ((long long (*)(void*, long long, int))(*(const hkMemoryAllocator_vtbl**)g)->bufFree)(  // class: RECORDED (memory, call not seen)
            g, fr.base, 0x50 * (fr.flags & 0x3fffffff));
    }
    return result;
}

// sub_140b388e0  name: hkpMeshWeldingUtility::calcEdgeAngleBitcode  // src: LE_MAP (?calcEdgeAngleBitcode@hkpMeshWeldingUtility@@SAHM@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 2.6 above the next one)
// Quantizes an angle in [-pi, pi] into a 0..30 bin index (step pi/15).
// static
// body: MUDCRAB (unmapped/support/Ownerb388e0_b388e0.cpp)
int hkpMeshWeldingUtility::calcEdgeAngleBitcode(float angle /* src: GUESS (high) */) {
    SKD_FN(140b388e0);
    int i;
    for (i = 0; i < 31; ++i) {
        const float v = i * 0.20943952f - 3.1415927f;
        if (angle > v)
            continue;
        if (angle > 0.0f && angle != v)
            return i - 1;
        return i;
    }
    return i;
}
