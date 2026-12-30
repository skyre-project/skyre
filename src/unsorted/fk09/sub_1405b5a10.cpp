// name: UpdateGFxEntryDetails  // src: GUESS (confidence: medium) (Sets localVersion, needsUpdate, downloaded, installed, and description on GFx entry objects via SetM)
// sub_1405b5a10: updates GFx entry details (localVersion, needsUpdate, downloaded, installed, description)
#include "types/Struct_1405b1bf0.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405b5a10_pObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405b5a10_pObj_2 {
    unsigned char _pad_0[0x38];
    unsigned char contentEntry[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405b5a10_pObj_2) == 0x40, "Struct_1405b5a10_pObj_2 layout");
}

namespace {
// Struct_1405b5a10_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405b5a10_ptr {
    unsigned char _pad_0[0x18];
    unsigned int errorCode;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0xC];
    char* versionString;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405b5a10_ptr) == 0x30, "Struct_1405b5a10_ptr layout");
}

namespace {
// Struct_1405b5a10_pSub: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405b5a10_pSub {
    unsigned char _pad_0[0x18];
    char* description;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405b5a10_pSub) == 0x20, "Struct_1405b5a10_pSub layout");
}

namespace {
// Struct_1405b5a10_pObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405b5a10_pObj {
    unsigned char _pad_0[0x18];
    unsigned int errorCode;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405b5a10_pObj) == 0x1C, "Struct_1405b5a10_pObj layout");
}

struct Rec {
    int data[6];
};

struct VObj;

struct StdStr {
    union {
        char buf[16];
        char* ptr;
    };
    unsigned long long size;
    unsigned long long cap;
};

extern "C" {
long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);
bool ContentMenu_GetMovieMember(char* a1, void* a2, char* a3);
bool BSPlatform_IsErrorResult(unsigned int a1);
void ModManagerMenu_FillEntry(Struct_1405b1bf0* a1);
Rec* BSPlatform_ContentVersion_ctor(Rec* self, int id, void* a3, void* a4);
Rec* Rec_ctor_e7ac0(Rec* self, const Rec* o);
void FreeBlockAndNull_Member08(char* a);
void ParseIntStringConfigValue(int* a1, const char* a2, void* a3, void* a4);
bool sub_140ce82a0(char* a, char* b);
char GFxValue_ObjectInterface_GetElement(void** a1, void* a2, int a3, void* a4);
bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);
void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);
bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);
bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);
unsigned char GFxMovieView_CreateString(void* a1, void* a2, char* a3);
void operator_delete_sized(__int64 aw1);
void DecodeXMLEntities(const StdStr* a1, StdStr* a2);
void BSStringUtil_ReplaceBrTagsWithNewlines(StdStr* a1, StdStr* a2);
__declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern void* DAT_1432111a8;
extern void** DAT_1432111e0;
extern void* DAT_1432111f0;
extern char DAT_143211220[];
extern char DAT_141b58020[];
extern __m128i DAT_141b5c0d0;
}

namespace {

struct GFxVal {
    void** p;
    unsigned int type;
    unsigned int pad;
    union {
        char* str;
        VObj* vobj;
        int* ip;
        double num;
        bool bval;
        void* ptr;
    };

    __forceinline GFxVal() : p(nullptr), type(0) {}
    __forceinline explicit GFxVal(bool b) : p(nullptr), type(2), bval(b) {}
    __forceinline explicit GFxVal(double d) : p(nullptr), type(3), num(d) {}

    __forceinline ~GFxVal() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(p, (char*)this, ip);
        }
    }

    __forceinline bool isObj() const {
        return ((type & 0x8F) - 6) <= 2;
    }

    __forceinline char isDisp() const {
        return (type & 0x8F) == 8;
    }
};

struct GFxValRoot {
    void** p;
    unsigned int type;
    unsigned int pad;
    VObj* vobj;

    __forceinline GFxValRoot() : p(nullptr), type(0) {}

    __forceinline ~GFxValRoot() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(p, (char*)this, (int*)vobj);
            p = nullptr;
        }
    }
};

struct ScopedRec {
    Rec r;
    __forceinline ScopedRec() {
        BSPlatform_ContentVersion_ctor(&r, 0, nullptr, nullptr);
    }
    __forceinline explicit ScopedRec(const Rec* o) {
        Rec_ctor_e7ac0(&r, o);
    }
    __forceinline ~ScopedRec() {
        FreeBlockAndNull_Member08((char*)&r);
    }
};

struct ScopedStdStr {
    StdStr s;
    __forceinline ScopedStdStr() {
        *(__m128i*)&s.size = _mm_load_si128(&kInt4_0_0_f_0);
        s.buf[0] = 0;
    }
    __forceinline ScopedStdStr(const char* str) {
        *(__m128i*)&s.size = _mm_load_si128(&kInt4_0_0_f_0);
        s.buf[0] = 0;
        size_t len = -1;
        do {
            ++len;
        } while (str[len]);
        std_string_assign_0d1b0((long long*)&s, str, len);
    }
    __forceinline ~ScopedStdStr() {
        if (s.cap >= 0x10) {
            char* p = s.ptr;
            if (s.cap + 1 >= 0x1000) {
                p = *((char**)p - 1);
                if ((uintptr_t)(s.ptr - p - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized((__int64)p);
        }
        *(__m128i*)&s.size = _mm_load_si128(&kInt4_0_0_f_0);
        s.buf[0] = 0;
    }
};

struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct SharedArg {
    char* ptr;
    RefBlock* ref;

    __forceinline ~SharedArg() {
        RefBlock* b = ref;
        if (b) {
            if (_InterlockedExchangeAdd(&b->uses, -1) == 1) {
                b->vtbl[0](b);
                if (_InterlockedExchangeAdd(&b->weaks, -1) == 1) {
                    b->vtbl[1](b);
                }
            }
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1405b5a10(SharedArg sharedHandle /* src: GUESS (low) */, bool* doneOut /* src: GUESS (low) */) {
    GFxValRoot root;
    GFxValue_ObjectInterface_GetElement(g_ModManagerMenu_Close_data, g_ModManagerMenu_StartLibrary_ptr, 0, &root);
    unsigned int rt = root.type & 0x8F;
    if (rt - 6 <= 2) {
        {
            GFxVal vLoaded(true);
            GFxValue_ObjectInterface_SetMember(root.p, (char*)root.vobj, "loaded", &vLoaded, rt == 8);
        }
        Struct_1405b5a10_pObj* pObj = (Struct_1405b5a10_pObj*)sharedHandle.ptr;
        if (pObj->errorCode == 0) {
            Struct_1405b1bf0* pSub = (Struct_1405b1bf0*)((Struct_1405b5a10_pObj_2*)pObj)->contentEntry;  // src: GUESS (confidence: low) (read off the code: pSub -> Struct_1405b1bf0*)
            ModManagerMenu_FillEntry(pSub);

            GFxVal vEntry;
            char* defStr = str_Empty_19;
            char* nameStr = (char*)pSub->unkE8;
            if (!nameStr) nameStr = defStr;
            bool notFound = !ContentMenu_GetMovieMember(g_ContentMenu, nameStr, (char*)&vEntry);

            ScopedRec rec1;
            const char* verStr = ((Struct_1405b5a10_ptr*)sharedHandle.ptr)->versionString;
            if (!verStr) verStr = defStr;
            ParseIntStringConfigValue(rec1.r.data, verStr, nullptr, nullptr);

            bool needsUpd = false;
            if (vEntry.isObj() && sub_140ce82a0((char*)&ScopedRec((const Rec*)&pSub->unk98).r, (char*)&rec1.r)) {
                needsUpd = true;
            }

            if (needsUpd) {
                {
                    GFxVal vVer((double)(unsigned int)rec1.r.data[0]);
                    GFxValue_ObjectInterface_SetMember(vEntry.p, vEntry.str, "localVersion", &vVer, vEntry.isDisp());
                }
                {
                    GFxVal vUpd(true);
                    GFxValue_ObjectInterface_SetMember(vEntry.p, vEntry.str, "needsUpdate", &vUpd, vEntry.isDisp());
                }
                {
                    GFxVal vEntries;
                    GFxValue_ObjectInterface_GetMember(root.p, root.vobj, "entries", (char*)&vEntries, (root.type & 0x8F) == 8);
                    if (!notFound) {
                        GFxValue_ObjectInterface_PushBack(vEntries.p, vEntries.str, &vEntry);
                    }
                    {
                        GFxVal vDown(true);
                        GFxValue_ObjectInterface_SetMember(vEntry.p, vEntry.str, "downloaded", &vDown, vEntry.isDisp());
                    }
                    {
                        GFxVal vInst(true);
                        GFxValue_ObjectInterface_SetMember(vEntry.p, vEntry.str, "installed", &vInst, vEntry.isDisp());
                    }
                }
            }

            if (vEntry.isObj()) {
                GFxVal vDesc;
                if (((Struct_1405b5a10_pSub*)pSub)->description) {
                    defStr = ((Struct_1405b5a10_pSub*)pSub)->description;
                }
                ScopedStdStr descFirst(defStr);
                ScopedStdStr descSecond;
                BSStringUtil_ReplaceBrTagsWithNewlines(&descFirst.s, &descSecond.s);
                DecodeXMLEntities(&descSecond.s, &descFirst.s);
                char* cstr = descFirst.s.buf;
                if (descFirst.s.cap >= 0x10) {
                    cstr = descFirst.s.ptr;
                }
                GFxMovieView_CreateString(g_pMovieView, &vDesc, cstr);
                GFxValue_ObjectInterface_SetMember(vEntry.p, vEntry.str, "description", &vDesc, vEntry.isDisp());
            }
        }
    }
    if (!BSPlatform_IsErrorResult(((Struct_1405b5a10_ptr*)sharedHandle.ptr)->errorCode)) {
        *doneOut = false;
    }
}
