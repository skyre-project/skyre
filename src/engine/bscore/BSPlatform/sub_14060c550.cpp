// name: SaveFileList_SumSizesAndDispatch  // src: GUESS (confidence: low) (collects file names via sub_140647ba0(a2), sums the sizes of "<user dir +0x454><name>" with the BSResource stream helpers sub_140ebfd70 / sub_140ec0710, hands names + total to sub_140608660, then destroys its by-value record arguments)
// a3 and a4 are by-value objects passed by address (callee-destroyed: sub_14125ad10(a3), sub_140ce7b10(a4) at the
// end). The per-name path is a fixed-capacity string (inline 0x108 buffer, data +0x108, u16 len +0x110, u16 cap
// +0x112) rebuilt every iteration (reset without a destructor call, as retail) and appended with an inlined
// operator+= (grow via sub_14019ebc0, memmove_s when the source overlaps the tail, else memcpy_s). Retail has 6
// EH states; the unwind cleanup is not reproduced.
#include "types/Struct_14060a920.h"
#include "types/BSGameDataSystemUtility.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14060c550_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060c550_a3 {
    int unk00;                          // 00
    int unk04;                          // 04
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_14060c550_a3) == 0x20, "Struct_14060c550_a3 layout");
}

extern "C" BSGameDataSystemUtility* BSGameDataSystemUtility_QInstance(void);  // 1415999d0
extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" bool BSString_Assign_9ebc0(void* self, const char* src, unsigned int want);  // 14019ebc0
extern "C" int crt_memmove_s_0c1d0(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14010c1d0: memmove_s
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14010c240: memcpy_s
extern "C" unsigned int* BSSystemFile_ctor_bfd70(void* self, const void* a2, void* a3, void* a4, bool flag, void* a6);  // 140ebfd70
extern "C" int BSSystemFile_DoGetSize(void* self, void* out);  // 140ec0710
extern "C" void BSSystemFile_dtor(void* self);  // 140ebfdc0
extern "C" void ReadNameList(const char* src, void* outNames);  // 140647ba0
extern "C" void sub_140608660(void* entryTable, void* matchKey, void* a3, long long a4, void* names, void* total, char a7);
extern "C" unsigned int BSResource_DeleteFile(const void* a);  // 140ec0250
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void FreeBlockAndNull_Member08(void* self);  // 140ce7b10
extern "C" char DAT_141b58020[];  // ""

namespace {
struct NameArray {  // BSTArray<BSFixedString> at rsp+0x48
    unsigned long long a;               // +0x00
    char** data;                        // +0x08
    unsigned cap;                       // +0x10
    unsigned pad14;
    unsigned size;  // +0x18 (BSTArrayBase)
    unsigned pad1c;
};
static_assert(sizeof(NameArray) == 0x20, "retail layout");

struct PathStr {  // rbp-0x80
    char buf[0x108];
    char* data;                         // +0x108
    unsigned short len;                 // +0x110 (0xffff = use strlen)
    unsigned short cap;                 // +0x112
};

struct Stream {  // rsp+0x68 (0x10 bytes before the EH state slot)
    unsigned w[4];
};

inline unsigned Strlen(const char* s /* src: GUESS (medium) */) {
    unsigned long long n = -1;  // src: GUESS (medium)
    do {
        ++n;
    } while (s[n] != 0);
    return n;
}

inline unsigned CurLen(const PathStr& s /* src: GUESS (medium) */) {
    return s.len == 0xffff ? Strlen(s.data) : s.len;
}

inline void Append(PathStr& s /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */)  // inlined fixed-string operator+=
{
    unsigned n = Strlen(name);  // src: GUESS (medium)
    unsigned newLen = CurLen(s) + n;  // src: GUESS (medium)
    unsigned cap = s.cap;  // src: GUESS (medium)
    if (newLen >= cap) {
        BSString_Assign_9ebc0(&s, s.data, newLen);
        cap = s.cap;
        unsigned lim = cap - 1;  // src: GUESS (low)
        if (newLen < lim) lim = newLen;
        newLen = lim;
        n = lim - CurLen(s);
    }
    char* data = s.data;  // src: GUESS (medium)
    if (data == nullptr) {
        BSString_Assign_9ebc0(&s, name, 0);
        return;
    }
    unsigned cur = CurLen(s);  // src: GUESS (low)
    if (data + cur > name && !(data + CurLen(s) > name + n)) {
        cur = CurLen(s);
        crt_memmove_s_0c1d0(data + cur, cap - cur, name, n);
        data = s.data;
    } else if (data != name) {
        cur = CurLen(s);
        crt_memcpy_s_0c240(data + cur, cap - cur, name, n);
        data = s.data;
    }
    data[newLen] = 0;
    s.len = newLen > 0xffff ? (unsigned short)0xffff : (unsigned short)newLen;
}
}

extern "C" void sub_14060c550(void** catalog /* src: GUESS (low) */, Struct_14060a920* listPath /* src: GUESS (low) */, Struct_14060c550_a3* keyRec /* src: GUESS (low) */, void* recBuf /* src: GUESS (low) */, unsigned long long sizeLimit /* src: GUESS (low) */, bool keepFlag /* src: GUESS (low) */) {
    NameArray names;  // src: GUESS (medium)
    names.a = 0;
    names.data = nullptr;
    names.cap = 0;
    BSTArrayBase_ctor(&names.size);
    long long total = 0;  // src: GUESS (medium)
    ReadNameList((const char*)listPath, &names);

    for (unsigned i = 0; i < names.size; ++i) {  // src: GUESS (high)
        PathStr path;  // src: GUESS (medium)
        path.data = nullptr;
        path.len = 0;
        path.cap = 0;
        BSString_Format_c9390((char*)&path, "%s", (char*)BSGameDataSystemUtility_QInstance() + 0x454);
        const char* name = names.data[i];
        if (name) Append(path, name);

        long long size = 0;  // src: GUESS (medium)
        const Struct_14060a920* p = (Struct_14060a920*)str_Empty_19;  // src: GUESS (medium)
        if (path.data) p = (Struct_14060a920*)path.data;
        int err;  // src: GUESS (medium)
        {
            Stream st;  // src: GUESS (medium)
            BSSystemFile_ctor_bfd70(st.w, p, 0, 0, false, 0);
            err = st.w[0] & 0x5fffffff;
            if (err != 0) {
                size = 0;
            } else {
                err = BSSystemFile_DoGetSize(st.w, &size);
                st.w[0] = (unsigned)err | (st.w[0] & 0xa0000000);
            }
            BSSystemFile_dtor(st.w);
        }
        if (err == 0) total += size;
    }

    sub_140608660(*catalog, keyRec, recBuf, sizeLimit, &names, (void*)total, keepFlag);
    BSResource_DeleteFile(listPath);
    if (names.data) {
        char** e = names.data;  // src: GUESS (medium)
        for (u64 n = names.size; n != 0; --n) {  // src: GUESS (medium)
            BSFixedString_Release(e);
            ++e;
        }
        BSScrapArrayAllocator_Deallocate(&names);
        names.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&names.size);
    BSPlatform_ContentId_dtor(keyRec);
    FreeBlockAndNull_Member08(recBuf);
}
