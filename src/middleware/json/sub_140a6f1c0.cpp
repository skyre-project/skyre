// name: ContentCatalog::AddEntryFromJson  // src: GUESS (confidence: medium) (registers / updates one content-catalog entry from its JSON description: a1 = catalog (entry array at +0x118: data +0x118, cap +0x120, size +0x128))
// sub_140a6f1c0 -- registers / updates one content-catalog entry from its JSON description: a1 = catalog (entry array
// at +0x118: data +0x118, cap +0x120, size +0x128; entry = 0x80 bytes {K @0, version Rec @0x28, title BSString @0x40,
// files BSTArray<BSFixedString> @0x50, filesSize @0x68, mtime @0x70, achievementSafe @0x78}), a2 = plugin file name,
// a3 = JSON object with "Version", "Title", "Files", "FilesSize", "AchievementSafe", "Timestamp". The key K is
// parsed from a2 (sub_14125ac30), the entry looked up with sub_140a6ff20: found -> its fields are updated, else a new
// entry is built (sub_140a6dbd0) and appended. Timestamp falls back to the mtime of "<gamedata>data/<first file>".
// Returns 1 when a timestamp / key fix-up changed the record.
#include "types/Struct_140a6d280.h"
#include "types/Struct_140a6eb30.h"
#include "types/MemoryManager.h"
#include <io.h>
#include <string.h>
#include <sys/stat.h>
#include "types/JsonValueNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a6f1c0_fobj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a6f1c0_fobj {
    unsigned char _pad_0[0x108];
    char* longPath;                       // 108  src: GUESS (low)
    int unk110;                         // 110
    unsigned char _pad_114[0x4];
};
static_assert(sizeof(Struct_140a6f1c0_fobj) == 0x118, "Struct_140a6f1c0_fobj layout");
}

namespace {
// Struct_140a6f1c0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a6f1c0_entry {
    unsigned char _pad_0[0x30];
    unsigned char versionText[0x20];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char files[0x28];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char isAchievementSafe;                         // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a6f1c0_entry) == 0x79, "Struct_140a6f1c0_entry layout");
}

namespace {
// Struct_140a6f1c0_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a6f1c0_d {
    unsigned char _pad_0[0x8];
    char* versionText;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a6f1c0_d) == 0x10, "Struct_140a6f1c0_d layout");
}

typedef unsigned long long u64;

extern "C" bool Json_Value_isNull(char* v);  // 140a876a0
extern "C" bool Json_Value_empty(char* v);  // 140a84090
extern "C" char* Json_Value_at_7d8b0(char* obj, const char* key);  // 140a7d8b0
extern "C" JsonValueNode* Json_Value_ctor_7bad0(void* dst, void* src);  // 140a7bad0
extern "C" void Json_Value_dtor(char* v);  // 140a7cbd0
extern "C" void* Json_Value_assign(void* dst, void* other);  // 140a7cd50
extern "C" const char* Json_Value_asCString(char* v);  // 140a801c0
extern "C" unsigned int Json_Value_size(char* v);  // 140a8ef90
extern "C" char* Json_Value_at_7d610(char* v, unsigned idx);  // 140a7d610
extern "C" unsigned long long Json_Value_asUInt64(char* v);  // 140a80e40
extern "C" char Json_Value_asBool(char* v);  // 140a80060
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void* BSPlatform_ContentVersion_ctor(void* self, int id, void* a3, void* a4);  // 140ce7930
extern "C" void ParseIntStringConfigValue(void* self, const char* s, void* a3, void* a4);  // 140ce7e80
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(char* a);  // 140ce7b10
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void* BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void* BSGameDataSystemUtility_QInstance(void);  // 1415999d0
extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" char* BSString_Append_bacf0(char* self, const char* src);  // 1403bacf0
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, void* b);  // 14125ac30
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" bool BSPlatform_ContentId_IsEmpty(void* key);  // 14125b030
extern "C" long long sub_14125af80(char* self, int kind, const char* path);
extern "C" char* BSPlatform_FindEntryByNameAndKey(char* self, void* key);  // 140a6ff20
extern "C" char* InitContentCatalogEntry(char* self, void* src, void* a3, const char* name, char* list, void* a6, void* a7, unsigned char a8);  // 140a6dbd0
extern "C" void sub_140a70130(unsigned __int64* recArray, unsigned int startIndex, unsigned int count, __int64 srcRecord);
extern "C" void BSTArray_BSFixedString_dtor(char** self);  // 1401c6510
extern "C" char BSTArray_BSFixedString_assign(void* src, void* dst);  // 140581c10
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" char DAT_141b58020[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

namespace {
inline void mmfree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2) ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
}
// BSString {char* data; u16 len, cap}
struct BS {
    char* data;
    unsigned info;
    BS() : data(0), info(0) {}
    ~BS() {
        if (data) mmfree(data);
    }
};
struct ValGuard {
    char* p;
    ~ValGuard() { Json_Value_dtor(p); }
};
struct RecGuard {
    char d[0x18];
    ~RecGuard() { FreeBlockAndNull_Member08(d); }
};
struct BSRaw {
    char* data;
    unsigned info;
    unsigned pad;
};
struct KPod {
    unsigned a, b;
    BSRaw s1;
    BSRaw s2;
};
struct HeapFunctor {
    void* vt;
    void* arr;
    HeapFunctor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    ~HeapFunctor() { vt = vtbl_1417e1408; }
};
// BSTArray<BSFixedString> {data, cap, size @+0x10}
struct Files {
    char** data;
    unsigned cap, pad;
    unsigned size, pad2;
    Files() {
        BSTArrayHeapAllocator_ctor(&data);
        BSTArrayBase_ctor(&size);
    }
    ~Files() {
        char** p = data;
        if (p) {
            if (size) {
                u64 n = size;
                do {
                    BSFixedString_Release(p++);
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&data);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor();
    }
    void push(const char* s) {
        char* fs;
        BSFixedString_ctor_b0f90(&fs, s);
        HeapFunctor f(this);
        unsigned idx = BSTArrayBase_AddUninitialized(&size, &f, cap, 8);
        if (idx != 0xFFFFFFFFu) BSFixedString_ctor_b1040((void**)&data[idx], (void* const*)&fs);
        BSFixedString_Release(&fs);
    }
};
struct KOwn : KPod {
    KOwn(void* name) { BSPlatform_ContentId_ContentId_FromPath(this, name); }
    ~KOwn() { BSPlatform_ContentId_dtor((char*)this); }
};

// K copy built field by field the way retail builds its temporaries
void kcopy(KPod* d, const KPod* o) {
    d->a = o->a;
    d->b = o->b;
    d->s1.data = 0;
    d->s1.info = 0;
    BSString_Set_0d710(&d->s1, o->s1.data ? o->s1.data : str_Empty_19, 0);
    d->s2.data = 0;
    d->s2.info = 0;
    BSString_Set_0d710(&d->s2, o->s2.data ? o->s2.data : str_Empty_19, 0);
}
// `Value v = obj[key]; target = v` (copy through sub_140a7bad0, assignment swaps and destroys the by-value copy)
inline void assignFrom(char* target, char* obj, const char* key) {
    char tmp[0x28];
    void* c = Json_Value_ctor_7bad0(tmp, Json_Value_at_7d8b0(obj, key));
    Json_Value_assign(target, c);
}
inline bool unusable(char* v) { return Json_Value_isNull(v) || Json_Value_empty(v); }
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140a6f1c0(Struct_140a6eb30* catalog /* src: GUESS (medium) */, char* contentKey /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */) {
    const char* Default = str_Empty_19;
    bool changed = false;
    if (Json_Value_isNull(dst)) return changed;

    char version[0x28];
    Json_Value_ctor_7bad0(version, Json_Value_at_7d8b0(dst, "Version"));
    ValGuard versionGuard = {version};

    BS verStr;
    BSString_Set_0d710(&verStr, "0", 0);
    if (!unusable(version)) {
        const char* s = Json_Value_asCString(Json_Value_at_7d8b0(dst, "Version"));
        BS tmp;
        BSString_Set_0d710(&tmp, s, 0);
        BSString_Set_0d710(&verStr, tmp.data ? tmp.data : Default, 0);
    }
    RecGuard ver;
    BSPlatform_ContentVersion_ctor(ver.d, 0, 0, 0);
    ParseIntStringConfigValue(ver.d, verStr.data ? verStr.data : Default, 0, 0);

    BS title;
    BSString_Set_0d710(&title, Default, 0);
    assignFrom(version, dst, "Title");
    if (!unusable(version)) {
        const char* s = Json_Value_asCString(Json_Value_at_7d8b0(dst, "Title"));
        BS tmp;
        BSString_Set_0d710(&tmp, s, 0);
        BSString_Set_0d710(&title, tmp.data ? tmp.data : Default, 0);
    }

    Files files;
    assignFrom(version, dst, "Files");
    if (unusable(version)) {
        files.push(Default);
    } else {
        unsigned i = 0;
        if (Json_Value_size(version)) {
            do {
                const char* s = Json_Value_asCString(Json_Value_at_7d610(version, i));
                files.push(s);
                ++i;
            } while (i < Json_Value_size(version));
        }
    }

    u64 filesSize = 0;
    assignFrom(version, dst, "FilesSize");
    if (!unusable(version)) filesSize = Json_Value_asUInt64(Json_Value_at_7d8b0(dst, "FilesSize"));

    char ach = 0;
    assignFrom(version, dst, "AchievementSafe");
    if (!unusable(version)) ach = Json_Value_asBool(Json_Value_at_7d8b0(dst, "AchievementSafe"));

    long long st_mtime;
    assignFrom(version, dst, "Timestamp");
    if (unusable(version) || (st_mtime = Json_Value_asUInt64(Json_Value_at_7d8b0(dst, "Timestamp"))) == 0) {
        const char* first = files.data[0];
        st_mtime = 0;
        char fobj[0x120];
        ((Struct_140a6f1c0_fobj*)fobj)->longPath = 0;
        ((Struct_140a6f1c0_fobj*)fobj)->unk110 = 0;
        BSString_Format_c9390(fobj, "%s%s", (const char*)((char*)BSGameDataSystemUtility_QInstance() + 0x454), "data/");
        BSString_Append_bacf0(fobj, first);
        const char* path = Default;
        if (((Struct_140a6f1c0_fobj*)fobj)->longPath) path = ((Struct_140a6f1c0_fobj*)fobj)->longPath;
        if (_access(path, 0) != -1) {
            struct _stat64i32 st;
            const char* path2 = Default;
            if (((Struct_140a6f1c0_fobj*)fobj)->longPath) path2 = ((Struct_140a6f1c0_fobj*)fobj)->longPath;
            if (!_stat64i32(path2, &st)) st_mtime = st.st_mtime;
        }
        changed = st_mtime != 0;
    }

    {
        KOwn key(contentKey);
        bool good;
        {
            KPod tmp;
            kcopy(&tmp, &key);
            good = BSPlatform_ContentId_IsEmpty(&tmp);
            BSPlatform_ContentId_dtor((char*)&tmp);
        }
        if (good) {
            sub_14125af80((char*)&key, 0, contentKey);
            changed = true;
        }
        KPod k2;
        kcopy(&k2, &key);
        Struct_140a6d280* entry = (Struct_140a6d280*)BSPlatform_FindEntryByNameAndKey((char*)catalog, &k2);  // by-value key: destroyed by the callee
        if (entry) {
            entry->version = *(unsigned*)ver.d;
            BSString_Set_0d710(entry->unk30, ((Struct_140a6f1c0_d*)ver.d)->versionText ? ((Struct_140a6f1c0_d*)ver.d)->versionText : Default, 0);
            BSString_Set_0d710(&entry->title, title.data ? title.data : Default, 0);
            BSTArray_BSFixedString_assign(&files, entry->files);
            entry->filesSize = filesSize;
            entry->unk70 = st_mtime;
            ((Struct_140a6f1c0_entry*)entry)->isAchievementSafe = ach;
        } else {
            char recCopy[0x18];
            Rec_ctor_e7ac0(recCopy, ver.d);
            KPod kc;
            kcopy(&kc, &key);
            char ent[0x80];
            InitContentCatalogEntry(ent, &kc, recCopy, title.data ? title.data : Default, (char*)&files, (void*)filesSize,
                          (void*)st_mtime, ach);
            char* arr = (char*)&catalog->entries;
            {
                HeapFunctor f(arr);
                unsigned idx = BSTArrayBase_AddUninitialized(&catalog->entryCount, &f, catalog->unk120, 0x80);
                if (idx != 0xFFFFFFFFu) sub_140a70130((unsigned __int64*)arr, idx, 1, (__int64)ent);
            }
            BSTArray_BSFixedString_dtor((char**)(ent + 0x50));
            FreeBlockAndNull((void**)(ent + 0x40));
            FreeBlockAndNull_Member08(ent + 0x28);
            BSPlatform_ContentId_dtor(ent);
        }
    }
    return changed;
}
