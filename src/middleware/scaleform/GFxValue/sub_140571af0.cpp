// name: ContentMenu_RefreshLibraryList  // src: GUESS (confidence: medium) (empties the movie's list and adds an object for each installed entry)
// sub_140571af0: refreshes the mod/library list shown by a Scaleform menu. Rebuilds the menu's array (+0x80/+0x90),
// pushing one GFx object per library entry (fields: text, filename, fileSizeDisplay, blacklisted, checked,
// disabled, and - when the menu's data object (+0x98) has an entry for the library - dataObj and its version), then
// fires the "onLibraryArrayChange" callback on the menu (+0x50) and tears the temporary entry array down.
// GFx values here are {iface, type (flags incl. 0x40 = owns reference, & 0x8f == 8 = display object), data}.
#include "global_names.h"  // global names

namespace {
// Struct_140571af0_e_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140571af0_e_2 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x28];          // 28  src: SHAPE (embedded object: address only)
    unsigned char contentId[0x28];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk78[0x8];           // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140571af0_e_2) == 0x80, "Struct_140571af0_e_2 layout");
}

namespace {
// Struct_140571af0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140571af0_e {
    unsigned char _pad_0[0x18];
    char* name;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    char* version;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    long long fileName;                    // 40  src: GUESS (medium)
    unsigned long long fileSize;           // 48  src: GUESS (medium)
    unsigned char _pad_50[0x30];
    unsigned char isChecked;  // 80  src: GUESS (medium)
    unsigned char _pad_81[0x7];
};
static_assert(sizeof(Struct_140571af0_e) == 0x88, "Struct_140571af0_e layout");
}

namespace {
// Struct_140571af0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140571af0_a1 {
    unsigned char _pad_0[0x48];
    void* movie;                        // 48  src: GUESS (low)
    void* rootInterface;                        // 50  src: GUESS (medium)
    unsigned int rootType;                 // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
    void* rootHandle;  // 60  src: GUESS (medium)
    unsigned char _pad_68[0x18];
    void* listInterface;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x8];
    void* listHandle;                        // 90  src: GUESS (medium)
    void* libraryInterface;                        // 98  src: GUESS (medium)
    unsigned int libraryType;                 // A0  src: GUESS (medium)
    unsigned char _pad_A4[0x4];
    void* libraryHandle;  // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140571af0_a1) == 0xB0, "Struct_140571af0_a1 layout");
}
extern "C" char DAT_141b58020[];  // shared default (empty) string
extern "C" char* DAT_1421a36f8;  // library registry
extern "C" char* DAT_1431e0138;  // blacklist

extern "C" void GFxValue_ObjectInterface_RemoveElements(void* iface, void* data, long long a, long long b);  // 140cf6f40
extern "C" void BSTArrayHeapAllocator_ctor(void* arr);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* sizeField);  // 140ce0970
extern "C" void GetInstalledContentList(char* registry, void* arr);  // 140a694a0
extern "C" void GFxMovieView_CreateString(void* movie, void* outValue, long long str);  // 14116f100
extern "C" void GFxValue_ObjectInterface_SetMember(void* iface, void* data, const char* name, void* value, bool isDisplayObject);  // 140cf8350
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* iface, void* value, unsigned long long data);  // 140cf6890
extern "C" bool sub_141256c80(char* blacklist, long long key);
extern "C" void GFxValue_ObjectInterface_PushBack(void* iface, void* data, void* value);  // 140cf6ab0
extern "C" bool GFxValue_ObjectInterface_GetMember(void* iface, void* data, const char* name, void* outValue, bool isDisplayObject);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_Invoke(void* iface, void* data, long long a, const char* name, long long b, long long c, bool isDisplayObject);  // 140cf6160
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void BSPlatform_ContentId_dtor(void* p);  // 14125ad10
extern "C" void FreeBlockAndNull_Member08(void* p);  // 140ce7b10
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* sizeField);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* arr);  // 140ce0f30

namespace {
struct GValue {
    void* iface;
    unsigned type;
    unsigned pad;
    unsigned long long data;
    ~GValue() {
        if ((type >> 6) & 1)
            GFxValue_ObjectInterface_ObjectRelease(iface, this, data);
    }
};

inline bool IsDisplayObj(unsigned t) { return (t & 0x8F) == 8; }

struct Entries {
    char* data;
    unsigned long long cap;
    unsigned size;
    unsigned pad;
    ~Entries() { BSTArrayHeapAllocator_dtor(this); }
};

__forceinline void SetNum(GValue& obj, const char* name, double d) {
    GValue v;
    v.iface = 0;
    v.type = 3;
    *(double*)&v.data = d;
    GFxValue_ObjectInterface_SetMember(obj.iface, (void*)obj.data, name, &v, IsDisplayObj(obj.type));
}

__forceinline void SetBool(GValue& obj, const char* name, bool b) {
    GValue v;
    v.iface = 0;
    v.type = 2;
    *(unsigned char*)&v.data = b;
    GFxValue_ObjectInterface_SetMember(obj.iface, (void*)obj.data, name, &v, IsDisplayObj(obj.type));
}
}

extern "C" void sub_140571af0(Struct_140571af0_a1* menu /* src: GUESS (high) */) {
    GFxValue_ObjectInterface_RemoveElements(menu->listInterface, menu->listHandle, 0, 0xFFFFFFFFLL);
    Entries arr;
    BSTArrayHeapAllocator_ctor(&arr);
    BSTArrayBase_ctor(&arr.size);
    GetInstalledContentList(g_Main_Init_ptr, &arr);

    for (unsigned i = 0; i < arr.size; ++i) {
        Struct_140571af0_e* e = &((Struct_140571af0_e*)arr.data)[i];
        GValue obj;
        obj.iface = 0;
        obj.type = 0;
        GValue str;
        str.iface = 0;
        str.type = 0;
        void* movie = menu->movie;
        (*(void (**)(void*, GValue*, int, int, int))(*(char**)movie + 0x68))(movie, &obj, 0, 0, 0);
        GFxMovieView_CreateString(menu->movie, &str, e->fileName);
        GFxValue_ObjectInterface_SetMember(obj.iface, (void*)obj.data, "text", &str, IsDisplayObj(obj.type));
        GFxValue_ObjectInterface_SetMember(obj.iface, (void*)obj.data, "filename", &str, IsDisplayObj(obj.type));
        SetNum(obj, "fileSizeDisplay", e->fileSize);
        if (sub_141256c80(g_pBSPlatform_BSBethesdaPlatform, e->fileName))
            SetBool(obj, "blacklisted", true);
        SetBool(obj, "checked", e->isChecked != 0);
        SetBool(obj, "disabled", e->isChecked == 0);
        GFxValue_ObjectInterface_PushBack(menu->listInterface, menu->listHandle, &obj);

        GValue lib;
        lib.iface = 0;
        lib.type = 0;
        const char* name = e->name ? (const char*)e->name : str_Empty_19;
        if (GFxValue_ObjectInterface_GetMember(menu->libraryInterface, menu->libraryHandle, name, &lib, IsDisplayObj(menu->libraryType))) {
            GValue text;
            text.iface = 0;
            text.type = 0;
            GFxValue_ObjectInterface_GetMember(lib.iface, (void*)lib.data, "text", &text, IsDisplayObj(lib.type));
            GFxValue_ObjectInterface_SetMember(obj.iface, (void*)obj.data, "text", &text, IsDisplayObj(obj.type));
            GFxValue_ObjectInterface_SetMember(obj.iface, (void*)obj.data, "dataObj", &lib, IsDisplayObj(obj.type));
            const char* ver = e->version ? (const char*)e->version : str_Empty_19;
            GValue verVal;
            verVal.iface = 0;
            verVal.type = 4;
            verVal.data = (unsigned long long)ver;
            GFxValue_ObjectInterface_SetMember(lib.iface, (void*)lib.data, "version", &verVal, IsDisplayObj(lib.type));
        }
    }

    GFxValue_ObjectInterface_Invoke(menu->rootInterface, menu->rootHandle, 0, "onLibraryArrayChange", 0, 0,
                                    IsDisplayObj(menu->rootType));

    if (arr.data) {
        if (arr.size) {
            Struct_140571af0_e* e = (Struct_140571af0_e*)arr.data;
            for (unsigned n = arr.size; n; --n, ++e) {
                BSFixedString_Release(((Struct_140571af0_e_2*)e)->unk78);
                BSPlatform_ContentId_dtor(((Struct_140571af0_e_2*)e)->contentId);
                BSFixedString_Release(&e->fileName);
                FreeBlockAndNull_Member08(((Struct_140571af0_e_2*)e)->unk28);
                BSPlatform_ContentId_dtor(e);
            }
        }
        BSTArrayHeapAllocator_Deallocate(&arr);
        arr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr.size);
}
