// name: hkaRagdollUtils::reorderForRagdoll  // src: LE_MAP (?reorderForRagdoll@hkaRagdollUtils@@SA?AW4hkResult@@AAV?$hkArray@PAVhkpRigidBody@@UhkContainerHeapAllocator@@@@AAV?$hkArray@PAVhkpConstraintInstance@@UhkContainerHeapAllocator@@@@@Z, matched by unique string ". Can't create rag doll")
#include "types/hkMemoryAllocator.h"
#include "types/hkError.h"
#include "types/Struct_140aaf000.h"
#include "global_names.h"  // global names
// sub_1410c5b00 -- hkaRagdollUtils: sort the bodies (a1) and constraints (a2) of a ragdoll into
// parent-before-child order.  a1/a2 are hkArray<void*> {data, size, capacityAndFlags}.
// Returns 1 on error ("Expecting N constraints, not M. Can't create rag doll"), 0 on success.

namespace {
// Struct_1410c5b00_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410c5b00_obj {
    unsigned char _pad_0[0x28];
    long long unk28;                    // 28
    long long unk30;                    // 30
};
static_assert(sizeof(Struct_1410c5b00_obj) == 0x38, "Struct_1410c5b00_obj layout");
}
extern "C" void* DAT_1420bce08[];  // allocator object (vtable first)
extern "C" void* DAT_14325a898;  // hkError singleton pointer

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void* hkOstream_write_char_const(char* self, const char* a2);  // 140aaf000
extern "C" Struct_140aaf000* hkOstream_write_int(char* self, unsigned arg);  // 140aaf0d0
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0

namespace {
struct HkArr {
    char* data;
    int size;
    int capFlags;
};
static inline void* allocCall(int* bytes) {
    return ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(bytes);
}
static inline void freeCall(void* p, unsigned bytes) {
    ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p, bytes);
}
// Allocate count elements of elemSize bytes; returns pointer, sets capFlags (0x80000000 if cap is 0).
static inline void* allocElems(int count, int elemSize, int& capFlags) {
    void* p;
    int cap = count;
    if (count) {
        int bytes = elemSize * count;
        p = allocCall(&bytes);
        cap = bytes / elemSize;
    } else {
        p = nullptr;
    }
    capFlags = cap ? cap : (int)0x80000000;
    return p;
}
}

extern "C" unsigned sub_1410c5b00(HkArr* a1, HkArr* a2) {
    int n = a1->size;
    int m = a2->size;
    int nm1 = n - 1;
    unsigned v11;

    if (m != nm1) {
        char sb[32];
        char buf[520];
        hkErrStream_ctor((void**)sb, buf, 0x200);
        void* r = hkOstream_write_char_const(sb, "Expecting ");
        r = hkOstream_write_int((char*)r, nm1);
        r = hkOstream_write_char_const((char*)r, " constraints, not ");
        r = hkOstream_write_int((char*)r, m);
        hkOstream_write_char_const((char*)r, ". Can't create rag doll");
        v11 = 1;
        ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0xABBA54BBu, buf, "Utils\\hkaRagdollUtils.cpp", 0x143);
        hkOstream_dtor_aeed0((void**)sb);
        return v11;
    }

    int capX, capY, capZ;
    int* X = (int*)allocElems(n, 4, capX);
    if (n > 0)
        for (int i = 0; i < n; ++i) X[i] = 0;
    int* Y = (int*)allocElems(n, 4, capY);
    int* Z = (int*)allocElems(n, 4, capZ);
    if (n > 0)
        for (int i = 0; i < n; ++i) Z[i] = -1;

    bool failed = false;
    if (m > 0) {
        long long* A = (long long*)a1->data;
        for (int i = 0; i < m; ++i) {
            Struct_1410c5b00_obj* obj = (Struct_1410c5b00_obj*)((char**)a2->data)[i];
            long long key0 = obj->unk28;
            long long key1 = obj->unk30;
            long long v27 = -1;
            for (long long j = 0; j < n; ++j)
                if (A[j] == key0) {
                    v27 = j;
                    break;
                }
            int v32 = -1;
            for (int j = 0; j < n; ++j)
                if (A[j] == key1) {
                    v32 = j;
                    break;
                }
            if (v27 < 0 || v32 < 0 || Z[v27] != -1 || X[v27] != 0) {
                failed = true;
                break;
            }
            X[v27] = i;
            Z[v27] = v32;
        }
    }

    if (failed) {
        v11 = 1;
    } else {
        int capW;
        int* W = (int*)allocElems(n, 4, capW);
        if (n > 0)
            for (int i = 0; i < n; ++i) W[i] = 0;
        long long v40 = n;
        if (n > 0) {
            for (int i = 0; i < n; ++i) {
                int p = Z[i];
                if (p != -1) {
                    int d = W[i];
                    do {
                        W[i] = ++d;
                        p = Z[p];
                    } while (p != -1);
                }
            }
        }
        for (int i = 0; i < n; ++i) Y[i] = i;
        for (int k = 0; k < nm1; ++k) {
            for (int j = k + 1; j < n; ++j) {
                int t = W[k];
                if (t > W[j]) {
                    W[k] = W[j];
                    W[j] = t;
                    int u = Y[k];
                    Y[k] = Y[j];
                    Y[j] = u;
                }
            }
        }
        if (capW >= 0) freeCall(W, 4 * capW);

        int cap1, cap2;
        long long* P1 = (long long*)allocElems(n, 8, cap1);
        long long* P2 = (long long*)allocElems(m, 8, cap2);
        for (long long i = 0; i < v40; ++i) {
            long long idx = Y[i];
            P1[i] = ((long long*)a1->data)[idx];
            if (i > 0) {
                if (X[idx] < 0)
                    P2[i - 1] = 0;
                else
                    P2[i - 1] = ((long long*)a2->data)[X[idx]];
            }
        }
        if ((a1->capFlags & 0x3fffffff) < n) {
            if (a1->capFlags >= 0) freeCall(a1->data, 8 * a1->capFlags);
            int bytes = 8 * n;
            a1->data = (char*)allocCall(&bytes);
            a1->capFlags = bytes / 8;
        }
        long long* dst = (long long*)a1->data;
        a1->size = n;
        for (long long i = 0; i < v40; ++i) dst[i] = P1[i];

        if ((a2->capFlags & 0x3fffffff) < m) {
            if (a2->capFlags >= 0) freeCall(a2->data, 8 * a2->capFlags);
            int bytes = 8 * m;
            a2->data = (char*)allocCall(&bytes);
            a2->capFlags = bytes / 8;
        }
        dst = (long long*)a2->data;
        a2->size = m;
        for (long long i = 0; i < m; ++i) dst[i] = P2[i];
        v11 = 0;
        if (cap2 >= 0) freeCall(P2, 8 * cap2);
        if (cap1 >= 0) freeCall(P1, 8 * cap1);
    }
    if (capZ >= 0) freeCall(Z, 4 * capZ);
    if (capY >= 0) freeCall(Y, 4 * capY);
    if (capX >= 0) freeCall(X, 4 * capX);
    return v11;
}
