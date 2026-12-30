// BShkbHkxDB__DBTraits: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkbHkxDB__DBTraits.h
#include "types/BShkbHkxDB__DBTraits.h"
#include "types/hkMemoryAllocator.h"
#include "types/BShkbHkxDB__ProjectDBData.h"
#include "types/BShkbHkxDB__DBData.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bc4800_unk160: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bc4800_unk160 {
    unsigned char _pad_0[0x28];
    signed char unk28;  // 28
};
}
namespace {
// Struct_140bc4800_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc4800_tls {
    unsigned char _pad_0[0x58];
    void* mgr;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140bc4800_tls) == 0x60, "Struct_140bc4800_tls layout");
}
namespace {
// Struct_140bc4800_dbData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc4800_dbData {
    unsigned char _pad_0[0x160];
    void* projectData;  // 160  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc4800_dbData) == 0x168, "Struct_140bc4800_dbData layout");
}
namespace {
// Struct_140bc4800_resultOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc4800_resultOut {
    void* dbData;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140bc4800_resultOut) == 0x8, "Struct_140bc4800_resultOut layout");
}
// Opaque_140bc4800_attached: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc4800_attached;
// Opaque_140bc4800_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc4800_child;
// Opaque_140bc4800_loadParam: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc4800_loadParam;
// Opaque_140bc4800_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bc4800_unusedArg;
namespace {
// Struct_140bc4800_opts: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc4800_opts {
    void* loadedFlag;                        // 00  src: GUESS (low)
    char isProjectData;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x1];
    char skipLoad;  // 0A  src: GUESS (low)
    unsigned char _pad_B[0x5];
};
static_assert(sizeof(Struct_140bc4800_opts) == 0x10, "Struct_140bc4800_opts layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char vtbl_141a05f70[];
extern "C" char DAT_14325f8f0[];
extern "C" void hkReferencedObject_RemoveReference(void*);
extern "C" void hkReferencedObject_AddReference(void*);
extern "C" void* hkRootLevelContainer_findObjectByType(void*, void*, long long);
extern "C" unsigned long long hkClass_getName(void*);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_140bc4800  name: BShkbHkxDB::DBTraits::Create  // src: LE_MAP (?Create@DBTraits@BShkbHkxDB@@SAXAAV?$BSTSmartPointer@VStream@BSResource@@UBSTSmartPointerIntrusiveRefCount@@@@PBDABVArgsType@12@AAPAVDBData@2@AAI@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 5.7)
// sub_140bc4800 -- create a graph-DB data object (0x180-byte hkx DB entry when opts->+8 is set, else a 0x28-byte DBData), load it via vslot 0x68, and on success return it through *out (+ result code 0, and for the full variant attach an extra ref-counted child); on failure release it. Runs under allocation-tag scope 0x3a.
// static
void BShkbHkxDB__DBTraits::Create(void* loadParam__p, void* unusedArg__p, void* opts__p, void* resultOut__p, unsigned int* resultCode /* src: GUESS (medium) */) {
    SKD_FN(140bc4800);
    Opaque_140bc4800_loadParam* loadParam /* src: GUESS (low) */ = (Opaque_140bc4800_loadParam*)loadParam__p;
    Opaque_140bc4800_unusedArg* unusedArg /* src: GUESS (low) */ = (Opaque_140bc4800_unusedArg*)unusedArg__p;
    Struct_140bc4800_opts* opts /* src: GUESS (medium) */ = (Struct_140bc4800_opts*)opts__p;
    Struct_140bc4800_resultOut* resultOut /* src: GUESS (medium) */ = (Struct_140bc4800_resultOut*)resultOut__p;
    TagScope tag(0x3a);
    resultOut->dbData = 0;
    if (!opts->skipLoad) {
        BShkbHkxDB__DBData* dbData;  // src: GUESS (medium)
        if (opts->isProjectData) {
            Struct_140bc4800_tls* tls = (Struct_140bc4800_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
            void* mgr = tls->mgr;  // src: GUESS (medium)
            BShkbHkxDB__ProjectDBData* obj = (BShkbHkxDB__ProjectDBData*)((hkMemoryAllocator*)mgr)->blockAlloc(0x180);  // src: GUESS (medium)
            obj->memSizeAndFlags = 0x180;
            dbData = obj->ProjectDBData();
        } else {
            Struct_140bc4800_tls* tls = (Struct_140bc4800_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
            void* mgr = tls->mgr;  // src: GUESS (medium)
            dbData = (BShkbHkxDB__DBData*)((hkMemoryAllocator*)mgr)->blockAlloc(0x28);
            dbData->unk0C = 0;
            *(void**)&dbData->unk18 = 0;
            *(unsigned int*)&dbData->memSizeAndFlags = 0x1ffff;
            *(void**)&dbData->unk10 = 0;
            dbData->unk18 = 0;
            dbData->unk1C = 0x80000000u;
            *(void**)dbData = vtbl_141a05f70;
            *(void**)&dbData->resource = 0;
        }
        if (dbData) {
            ((void (*)(void*, void*))(*(const BShkbHkxDB__DBData_vtbl**)dbData)->PlatformLoad)(dbData, loadParam);
            Opaque_140bc4800_child* child = (Opaque_140bc4800_child*)dbData->resource;  // src: GUESS (medium)
            if (child) {
                resultOut->dbData = dbData;
                *resultCode = 0;
                if (opts->isProjectData) {
                    // full variant: attach an extra ref-counted child
                    Opaque_140bc4800_attached* attached = (Opaque_140bc4800_attached*)hkRootLevelContainer_findObjectByType(child, (void*)hkClass_getName(hkbProjectDataClass), 0);  // src: GUESS (medium)
                    ((Struct_140bc4800_dbData*)dbData)->projectData = attached;
                    if (attached) {
                        hkReferencedObject_AddReference(attached);
                        ((Struct_140bc4800_unk160*)(((Struct_140bc4800_dbData*)dbData)->projectData))->unk28 = 2;
                    }
                }
                char* flag = (char*)opts->loadedFlag;  // src: GUESS (low)
                if (flag) *flag = 1;
            } else {
                hkReferencedObject_RemoveReference(dbData);
            }
        }
    }
}
