// name: BSPlatform::Translations::ReadTable  // src: GUESS (confidence: medium) (reads the localisation table of the node a1/a2 names. Opens the node (sub_140a7dbb0 + Json::Value::Value), takes its list of key strings)
// sub_1412ecb80: reads the localisation table of the node a1/a2 names. Opens the node (sub_140a7dbb0 + sub_140a7bad0),
// takes its list of key strings (sub_140a85cf0 -> std::vector<std::string>, 0x20-byte elements) and for each key opens the
// child, picks the column named like the current language (DAT_1420779f0 matched case-insensitively against the 19-entry
// table at DAT_1433563a0, default = entry 0) and reads that column's string value. For every key it appends a BSString
// copy of the key to the array a3 (16-byte elements, +0x10 = size) and records key -> value in the global table
// (sub_1412ed340 lookup, else a new 0x20-byte {key, value} entry pushed to the array at DAT_143356568).
// Returns whether a3 holds any element afterwards.
#include "global_names.h"  // global names

namespace {
// Struct_1412ecb80_x: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ecb80_x {
    unsigned char _pad_0[0x10];
    unsigned char text[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ecb80_x) == 0x18, "Struct_1412ecb80_x layout");
}

namespace {
// Struct_1412ecb80_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ecb80_a3 {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1412ecb80_a3) == 0x14, "Struct_1412ecb80_a3 layout");
}

namespace {
// Struct_1412ecb80_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ecb80_ent {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int keyLength;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1412ecb80_ent) == 0x10, "Struct_1412ecb80_ent layout");
}

namespace {
// Struct_1412ecb80_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ecb80_obj {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int keyLength;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long text;           // 10  src: GUESS (medium)
    unsigned int textLength;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412ecb80_obj) == 0x20, "Struct_1412ecb80_obj layout");
}

extern "C" long long Json_Value_at_CStringConst(long long self, const char* key);  // 140a7dbb0
extern "C" long long Json_Value_ctor_7bad0(long long valueOut, long long other);  // 140a7bad0
extern "C" bool Json_Value_isNull(char* a);  // 140a876a0
extern "C" bool Json_Value_isObject(char* a);  // 140a87700
extern "C" bool Json_Value_isString(char* a);  // 140a87720
extern "C" unsigned long long* Json_Value_getMemberNames(char* self, unsigned long long* a2);  // 140a85cf0
extern "C" long long* Json_Value_asString(char* self, long long* result);  // 140a80c60
extern "C" void Json_Value_dtor(char* v);  // 140a7cbd0
extern "C" void std_string_Tidy_deallocate_0d0f0(char* s);  // 14010d0f0
extern "C" void vector_Tidy_Thunk(void* vec);  // 14010ca40
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* FindByName_ed340(char* name);  // 1412ed340
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void MemoryManager_OneTimeInit(char* mm, volatile int* once);  // 140cde810
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" long long operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo_noreturn(void);
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);

extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" char DAT_141b58020[];
extern "C" char* DAT_1433563a0[];  // 19 x {char* name; 2 more qwords}
extern "C" char DAT_143356568[];  // BSTArray<entry*> (data@0, cap@8, size@0x10 via DAT_143356578)
extern "C" unsigned DAT_143356570;
extern "C" char DAT_143356578[];
extern "C" const char* DAT_1420779f0;  // current language name
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];

namespace {
struct Node {
    char b[0x28];
};

// MSVC std::string (SSO 16): {buf/ptr, size @+0x10, cap @+0x18}
struct Str32 {
    union {
        char buf[16];
        char* ptr;
    };
    unsigned long long size;
    unsigned long long cap;
};

struct Functor {
    void* vt;
    void* arr;
};

__forceinline void FreeStr(Str32& s) {
    if (s.cap >= 0x10) {
        unsigned long long n = s.cap + 1;
        char* p = s.ptr;
        if (n >= 0x1000) {
            n += 0x27;
            char* q = ((char**)p)[-1];
            if ((unsigned long long)(p - q) - 8 > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            p = q;
        }
        operator_delete_sized(p, n);
    }
}
}

extern "C" bool sub_1412ecb80(long long translator /* src: GUESS (low) */, const char* key /* src: GUESS (medium) */, Struct_1412ecb80_a3* entries /* src: GUESS (medium) */) {
    Node n88;
    Json_Value_ctor_7bad0((long long)&n88, Json_Value_at_CStringConst(translator, key));
    if (!Json_Value_isNull(n88.b) && Json_Value_isObject(n88.b) == 1) {
        unsigned long long vec[3];
        Json_Value_getMemberNames(n88.b, vec);
        unsigned i = 0;
        if (((long long)(vec[1] - vec[0])) >> 5 != 0) {
            do {
                Str32* e = (Str32*)(vec[0] + ((unsigned long long)i << 5));
                const char* p = (e->cap < 0x10) ? e->buf : e->ptr;
                if (p) {
                    Node n58;
                    Json_Value_ctor_7bad0((long long)&n58, Json_Value_at_CStringConst((long long)&n88, p));
                    Str32 str;
                    str.size = 0;
                    str.cap = 0xf;
                    str.buf[0] = 0;

                    const char* lang = sLanguage_General;
                    const char* name;
                    char** t = g_BSPlatform_LanguageTable;
                    unsigned long long k = 0;
                    for (;;) {
                        const char* s2 = *t ? *t : str_Empty_19;
                        if (_stricmp(lang, s2) == 0) {
                            name = g_BSPlatform_LanguageTable[k * 3] ? g_BSPlatform_LanguageTable[k * 3] : str_Empty_19;
                            break;
                        }
                        ++k;
                        t += 3;
                        if ((char*)t >= g_BSPlatform_Translations) {
                            name = g_BSPlatform_LanguageTable[0] ? g_BSPlatform_LanguageTable[0] : str_Empty_19;
                            break;
                        }
                    }

                    Node n68;
                    Json_Value_ctor_7bad0((long long)&n68, Json_Value_at_CStringConst((long long)&n58, name));
                    if (!Json_Value_isNull(n68.b) && Json_Value_isString(n68.b)) {
                        Str32 tmp;
                        Str32* sp = (Str32*)Json_Value_asString(n68.b, (long long*)&tmp);
                        if (&str != sp) {
                            std_string_Tidy_deallocate_0d0f0((char*)&str);
                            str = *sp;
                            sp->size = 0;
                            sp->cap = 0xf;
                            sp->buf[0] = 0;
                        }
                        FreeStr(tmp);
                        tmp.size = 0;
                        tmp.cap = 0xf;
                        tmp.buf[0] = 0;
                        Json_Value_dtor(n68.b);

                        {
                            Functor f;
                            f.vt = vtbl_1417e16e8;
                            f.arr = entries;
                            unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&entries->count, &f, (unsigned)((long long*)entries)[1], 0x10);
                            f.vt = vtbl_1417e1408;
                            if (idx != 0xFFFFFFFFu) {
                                Struct_1412ecb80_ent* ent = (Struct_1412ecb80_ent*)((unsigned long long)idx * 0x10 + *(long long*)entries);
                                ent->key = 0;
                                ent->keyLength = 0;
                                BSString_Set_0d710(ent, p, 0);
                            }
                        }

                        const char* val = (str.cap < 0x10) ? str.buf : str.ptr;
                        Struct_1412ecb80_x* x = (Struct_1412ecb80_x*)FindByName_ed340((char*)p);
                        if (x) {
                            BSString_Set_0d710((char*)&x->text, val, 0);
                        } else {
                            if (MemoryManager_Instance_uiinitFence != 2)
                                MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
                            Struct_1412ecb80_obj* obj = (Struct_1412ecb80_obj*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x20, 0, false);
                            if (obj) {
                                obj->key = 0;
                                obj->keyLength = 0;
                                BSString_Set_0d710(obj, p, 0);
                                obj->text = 0;
                                obj->textLength = 0;
                                BSString_Set_0d710((char*)&obj->text, val, 0);
                            }
                            Functor f2;
                            f2.vt = vtbl_1417e16e8;
                            f2.arr = g_BSPlatform_Translations;
                            unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)g_BSPlatform_TranslationsSize, &f2, DAT_143356570, 8);
                            f2.vt = vtbl_1417e1408;
                            if (idx != 0xFFFFFFFFu)
                                (*(char***)g_BSPlatform_Translations)[idx] = (char*)obj;
                        }
                    } else {
                        Json_Value_dtor(n68.b);
                    }
                    FreeStr(str);
                    Json_Value_dtor(n58.b);
                }
                ++i;
            } while ((unsigned long long)i < (vec[1] - vec[0]) >> 5);
        }
        vector_Tidy_Thunk(vec);
    }
    unsigned cnt = entries->count;
    Json_Value_dtor(n88.b);
    return cnt > 0;
}
