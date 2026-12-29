// name: hkDataObjectToNative::fillNativeMembers  // src: GUESS (confidence: medium) (goes through the class members and fills the native object from the data object, allocating pointers and arrays)
// sub_140cbaa00: recursive walker over the members of a class description (a3) -- per member kind it
// dispatches to the array / pointer / struct handlers, allocating and recursing for the nested-struct-array
// kind (0x1b). Returns 1 as soon as a handler reports "stop", else the last handler result.
#include "types/Struct_140cbd6e0.h"
#include "types/Struct_140cbaa00.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cbaa00_v9_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cbaa00_v9_2 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_140cbaa00_v9_2) == 0x10, "Struct_140cbaa00_v9_2 layout");
}

namespace {
// Struct_140cbaa00_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cbaa00_v9 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140cbaa00_v9) == 0x18, "Struct_140cbaa00_v9 layout");
}

extern "C" unsigned int DAT_14325a844;

extern "C" char* hkDataObjectToNative_getNativeClass(char* self, char* dataObject);  // 140cbb1e0
extern "C" unsigned int hkClass_getObjectSize(char* a);  // 140ab1cb0
extern "C" unsigned int hkClass_getNumDeclaredMembers(char* a);  // 140ab1ca0
extern "C" char* hkClass_getParent_b16d0(char* a);  // 140ab16d0
extern "C" char* hkClass_getDeclaredMember(char* a, int idx);  // 140ab1b80
extern "C" unsigned int sub_140c5aeb0(char* a3, void* key);
extern "C" char* hkDataObject_getClass(char* a3, char* out);  // 140c5ae00
extern "C" int sub_140c5b550(char* h, void* key);
extern "C" void sub_140c5b540(char* h, int idx, void* out);
extern "C" void hkDataClass_dtor(char* h);  // 140c5b3e0
extern "C" long long hkDataObject_at_5ad50(char* self, char* out, void* key);  // 140c5ad50
extern "C" int hkClassMember_getCstyleArraySize(char* a);  // 140ab1060
extern "C" int hkClassMember_getSizeInBytes(Struct_140cbaa00* a);  // 140ab0ae0
extern "C" long long hkClassMember_getClass(char* a);  // 140ab1040
extern "C" int hkDataObjectToNative_setNativeValue(Struct_140cbd6e0* a1, char* a2, int kind, char* arr, long long x, int flag, char* pending);
extern "C" int CopyValueToNative(Struct_140cbd6e0* self, char* destination, int kind, long long e, long long x, int flag, char* pending);  // 140cbd300
extern "C" char* hkDataObject_Value_asArray(char* src, char* out);  // 140c5ac30
extern "C" char* hkDataObject_Value_asObject(char* src, char* out);  // 140c5ac60
extern "C" int hkDataArray_getSize(char* h);  // 140c5b160
extern "C" char* hkDataArray_at(char* h, char* out, int idx);  // 140c5b1a0
extern "C" char* hkDataArray_Value_asObject(char* e, char* out);  // 140c5b010
extern "C" void hkRefPtr_Release(char* h);  // 140c5aa10
extern "C" void hkDataArray_dtor(char* h);  // 140c5b120
extern "C" long long hkDataObjectToNative_getMemberClassAndCheck(char* self, char* member, char* obj);  // 140cbd1f0
extern "C" unsigned int hkDataObjectToNative_copyIntoNativeArray(char* self, char* destination, Struct_140cbaa00* member, char* array, char* copied);  // 140cbb230
extern "C" int hkDataObjectToNative_setNativeEnum(char* a1, char* a2, Struct_140cbaa00* a3, char* a4, char* a5);  // 140cbd190
extern "C" unsigned int hkDataObjectToNative_FillRelArray(char* a1, char* a2, Struct_140cbaa00* a3, char* a4, char* a5, char* a6, char* a7);  // 140cbc460
extern "C" void hkString_memSet(void* p, int v, unsigned n);  // 140aa5f90
extern "C" long long hkDataObjectToNative_CopyInfoOut_addAlloc(char* self, long long a2, int a3);  // 140cbdac0

namespace {
struct Probe {  // 0x30 byte scratch (rbp-0x20)
    char a[16];
    int b;
    long long c;
    int d;
    long long q;
};
inline bool stopKind(char* m) {
    return *(unsigned char*)&((Struct_140cbaa00*)m)->unk18 == 0x1a || (unsigned char)(*(unsigned char*)&((Struct_140cbaa00*)m)->unk19 - 0x1c) <= 1u;
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140cbaa00(Struct_140cbd6e0* a1, char* destination /* src: GUESS (medium) */, char* dataObject /* src: GUESS (medium) */, char* pending /* src: GUESS (medium) */) {
    int v5 = 0;
    char* v64 = hkDataObjectToNative_getNativeClass((char*)a1, dataObject);
    char* v6 = v64;
    long long v68 = (long long)(destination + ((long long)(int)(hkClass_getObjectSize(v64) + 0xf) & ~0xfll));
    if (!v64) return v5;
    for (;;) {
        int v58 = 0;
        if ((int)hkClass_getNumDeclaredMembers(v6) > 0) {
            for (;;) {
                Struct_140cbaa00* v8 = (Struct_140cbaa00*)hkClass_getDeclaredMember(v6, v58);
                Struct_140cbaa00_v9* v9 = (Struct_140cbaa00_v9*)(destination + v8->unk1E);
                int kind = v8->unk18;
                bool process = false;
                if (sub_140c5aeb0(dataObject, v8->unk00)) {
                    process = true;
                } else {
                    Probe pr;
                    char h1[8], h2[8];
                    pr.b = 0;
                    memset(pr.a, 0, 16);
                    pr.c = 0;
                    pr.d = 0;
                    pr.q = 0;
                    void* key = v8->unk00;
                    int idx = sub_140c5b550(hkDataObject_getClass(dataObject, h1), key);
                    hkDataClass_dtor(h1);
                    if (idx > -1) {
                        sub_140c5b540(hkDataObject_getClass(dataObject, h2), idx, &pr);
                        hkDataClass_dtor(h2);
                    }
                    if (v8->unk18 == 0x16) ((Struct_140cbaa00_v9_2*)v9)->unk0C = 0x80000000;
                    if (idx > -1 && pr.q)
                        process = true;
                    else if (kind == 0x19 && (v8->unk1C & 0x400) == 0)
                        process = true;
                }
                if (process) {
                    alignas(16) char holder[16];
                    hkDataObject_at_5ad50(dataObject, holder, v8->unk00);
                    int dv = hkClassMember_getCstyleArraySize((char*)v8);
                    int div = 1;
                    if (dv) div = dv;
                    int quot = hkClassMember_getSizeInBytes(v8) / div;
                    int flag = (~(unsigned)v8->unk1C >> 9) & 1;
                    char buf[16];
                    char hh[8];
                    char h2[8];
                    bool ret1 = false;
                    switch (kind) {
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                    case 10:
                    case 11:
                    case 12:
                    case 13:
                    case 14:
                    case 15:
                    case 16:
                    case 17:
                    case 18:
                    case 0x19:
                    case 0x1c:
                    case 0x1d:
                    case 0x1e:
                    case 0x20:
                    case 0x21:
                        if (div == 1) {
                            long long x = hkClassMember_getClass((char*)v8);
                            v5 = hkDataObjectToNative_setNativeValue(a1, (char*)v9, kind, holder, x, flag, pending);
                        } else {
                            hkDataObject_Value_asArray(holder, hh);
                            int i = 0;
                            if (hkDataArray_getSize(hh) > 0) {
                                int off = 0;
                                do {
                                    if (v5) break;
                                    long long x = hkClassMember_getClass((char*)v8);
                                    long long e = (long long)hkDataArray_at(hh, buf, i);
                                    v5 = CopyValueToNative(a1, (char*)v9 + off, kind, e, x, flag, pending);
                                    ++i;
                                    off += quot;
                                } while (i < hkDataArray_getSize(hh));
                            }
                            hkDataArray_dtor(hh);
                        }
                        break;
                    case 0x14: {
                        unsigned char sub = v8->unk19;
                        if (sub == 2) {
                            if (div == 1) {
                                v5 = hkDataObjectToNative_setNativeValue(a1, (char*)v9, 0x1d, holder, 0, flag, pending);
                            } else {
                                hkDataObject_Value_asArray(holder, hh);
                                int i = 0;
                                if (hkDataArray_getSize(hh) > 0) {
                                    int off = 0;
                                    do {
                                        if (v5) break;
                                        long long e = (long long)hkDataArray_at(hh, buf, i);
                                        v5 = CopyValueToNative(a1, (char*)v9 + off, 0x1d, e, 0, flag, pending);
                                        ++i;
                                        off += quot;
                                    } while (i < hkDataArray_getSize(hh));
                                }
                                hkDataArray_dtor(hh);
                            }
                        } else if (sub == 0x19) {
                            if (div == 1) {
                                char* r = hkDataObject_Value_asObject(holder, h2);
                                long long x = hkDataObjectToNative_getMemberClassAndCheck((char*)a1, (char*)v8, r);
                                v5 = hkDataObjectToNative_setNativeValue(a1, (char*)v9, kind, holder, x, flag, pending);
                                hkRefPtr_Release(h2);
                            } else {
                                hkDataObject_Value_asArray(holder, hh);
                                int i = 0;
                                if (hkDataArray_getSize(hh) > 0) {
                                    int off = 0;
                                    do {
                                        if (v5) break;
                                        char buf2[16];
                                        char* e = hkDataArray_at(hh, buf, i);
                                        char* r = hkDataArray_Value_asObject(e, h2);
                                        long long x = hkDataObjectToNative_getMemberClassAndCheck((char*)a1, (char*)v8, r);
                                        long long e2 = (long long)hkDataArray_at(hh, buf2, i);
                                        v5 = CopyValueToNative(a1, (char*)v9 + off, kind, e2, x, flag, pending);
                                        hkRefPtr_Release(h2);
                                        off += quot;
                                        ++i;
                                    } while (i < hkDataArray_getSize(hh));
                                }
                                hkDataArray_dtor(hh);
                            }
                        }
                        break;
                    }
                    case 0x16:
                    case 0x1a:
                        if (a1->unk08 && stopKind((char*)v8)) {
                            ret1 = true;
                            break;
                        }
                        v5 = hkDataObjectToNative_copyIntoNativeArray((char*)a1, (char*)v9, v8, hkDataObject_Value_asArray(holder, hh), pending);
                        hkDataArray_dtor(hh);
                        break;
                    case 0x18:
                    case 0x1f:
                        v5 = hkDataObjectToNative_setNativeEnum((char*)a1, (char*)v9, v8, holder, v64);
                        break;
                    case 0x1b: {
                        if (a1->unk08) {
                            ret1 = true;
                            break;
                        }
                        hkDataObject_Value_asArray(holder, hh);
                        char* e0 = hkDataArray_at(hh, buf, 0);
                        char* r = hkDataArray_Value_asObject(e0, h2);
                        v9->unk00 = hkDataObjectToNative_getMemberClassAndCheck((char*)a1, (char*)v8, r);
                        hkRefPtr_Release(h2);
                        v9->unk10 = hkDataArray_getSize(hh);
                        int esize = hkClass_getObjectSize((char*)v9->unk00);
                        int total = esize * v9->unk10;
                        hkMemoryRouter* blk = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                        hkMemoryAllocator* heap = blk->heap;
                        int sz = total;
                        void* p = heap->bufAlloc(&sz);
                        *(void**)&v9->unk08 = p;
                        hkString_memSet(p, 0, sz);
                        hkDataObjectToNative_CopyInfoOut_addAlloc(pending, v9->unk08, esize * v9->unk10);
                        int i = 0;
                        if (v9->unk10 > 0) {
                            int off = 0;
                            do {
                                if (v5) break;
                                char* dst = (char*)(long long)off + v9->unk08;
                                char* e = hkDataArray_at(hh, buf, i);
                                char* rr = hkDataArray_Value_asObject(e, h2);
                                v5 = sub_140cbaa00(a1, dst, rr, pending);
                                hkRefPtr_Release(h2);
                                ++i;
                                off += esize;
                            } while (i < v9->unk10);
                        }
                        hkDataArray_dtor(hh);
                        break;
                    }
                    case 0x22:
                        if (a1->unk08 && stopKind((char*)v8)) {
                            ret1 = true;
                            break;
                        }
                        v5 = hkDataObjectToNative_FillRelArray((char*)a1, (char*)v9, v8, hkDataObject_Value_asArray(holder, hh), pending, (char*)&v68, destination);
                        hkDataArray_dtor(hh);
                        break;
                    default:
                        ret1 = true;
                        break;
                    }
                    if (ret1 || v5 == 1) return 1;
                }
                v6 = v64;
                v58++;
                if (v58 >= (int)hkClass_getNumDeclaredMembers(v64)) break;
            }
        }
        v64 = hkClass_getParent_b16d0(v6);
        v6 = v64;
        if (!v64) return v5;
    }
}
