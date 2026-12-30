// BSFaceGenDB__TRI__DBTraits: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenDB__TRI__DBTraits.h
#include "record_of.h"
#include "types/BSFaceGenDB__TRI__DBTraits.h"
#include "types/MemoryManager.h"
#include "types/Struct_140428120.h"
#include <stddef.h>
#include <intrin.h>
#include "types/Struct_14042d8f0.h"
struct Opaque_140427a20_ctx;
extern "C" {
void std_string_assign_0d1b0(void*, const void*, size_t);
void BSResourceFaceGenBinaryFile_ctor(void*, void*);
char BSResourceFaceGenBinaryFile_openForRead_271e0(void*, void*, void*);
void BSResourceFaceGenBinaryFile_close(void*);
void FutBinaryFileC_dtor(void*);
void* BSFaceGenDB_TRI_TriData_ctor(void*, void*, const char*, void*);
void BSFaceGenDB_TRI_TriData_Release(void*);
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
void operator_delete_sized(void*, size_t);
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
extern char str_1418bea00[];
extern char vtbl_1418bdef8[];
}
__declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct Str {
    union {
        char buf[16];
        char* ptr;
    };
    size_t size;
    size_t cap;
    Str() {
        size = 0;
        cap = 15;
        buf[0] = 0;
    }
    ~Str() {
        if (cap >= 16) {
            size_t allocSize = cap + 1;  // src: GUESS (medium)
            char* block = ptr;  // src: GUESS (medium)
            if (allocSize >= 0x1000) {
                allocSize += 0x27;
                block = (char*)((const LargeBlockHeader*)block)[-1].allocation;
                if ((size_t)(ptr - block - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(block, allocSize);
        }
        size = 0;
        cap = 15;
        buf[0] = 0;
    }
};

struct Obj27 {
    void* vt;
    char raw[0x58];
    Obj27(Str& s /* src: GUESS (medium) */) { BSResourceFaceGenBinaryFile_ctor(this, &s); }
    ~Obj27() {
        vt = vtbl_1418bdef8;
        BSResourceFaceGenBinaryFile_close(this);
        FutBinaryFileC_dtor(this);
    }
};

struct Node {
    char body[0x60];  // retail allocates 0x60 (sub_140428120 fills it); empty, this allocated 1 byte
    Node(Obj27& o /* src: GUESS (low) */, const char* name /* src: GUESS (high) */, void* extra /* src: GUESS (low) */) {
        BSFaceGenDB_TRI_TriData_ctor(this, &o, name, extra);
    }
    static void* operator new(size_t bytes /* src: GUESS (high) */) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bytes, 0, 0);
    }
};

}
namespace {
struct Struct_140427c80_refObj;
struct Struct_140427c80_stateObj;
}
namespace {
// Struct_140427c80_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140427c80_ref {
    Struct_140427c80_refObj* entry;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140427c80_ref) == 0x8, "Struct_140427c80_ref layout");
}
namespace {
// Struct_140427c80_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140427c80_refObj {
    unsigned char _pad_0[0x58];
    Struct_140427c80_stateObj* stateObj;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140427c80_refObj) == 0x60, "Struct_140427c80_refObj layout");
}
namespace {
// Struct_140427c80_stateObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140427c80_stateObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140427c80_stateObj) == 0x10, "Struct_140427c80_stateObj layout");
}

// sub_140427a20  name: BSFaceGenDB::TRI::DBTraits::Create  // src: LE_MAP (?Create@DBTraits@TRI@BSFaceGenDB@@SAXAAV?$BSTSmartPointer@VStream@BSResource@@UBSTSmartPointerIntrusiveRefCount@@@@PBDABUArgsType@123@AAV?$BSTSmartPointer@VTriData@TRI@BSFaceGenDB@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "FRTRI003")
// sub_140427a20 - open a FaceGen binary (.tri) resource: under allocation tags
// 0x53/0x51 build a "FRTRI003" header-name string, construct a temporary
// resource-file object from it, ask it whether the named file is valid and, if
// so, allocate a 0x60-byte BSResourceFaceGenBinaryFile node. The result is
// stored (ref-counted) into *out, releasing the previous occupant.
// static
void BSFaceGenDB__TRI__DBTraits::Create(void* arspStream__p, const char* apNameText /* name src: FO4_PDB */, Struct_140428120* arArgs /* name src: FO4_PDB */, volatile long** arspTriData /* name src: FO4_PDB */) {
    SKD_FN(140427a20);
    Opaque_140427a20_ctx* arspStream /* name src: FO4_PDB */ = (Opaque_140427a20_ctx*)arspStream__p;
    unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (high)
    unsigned oldTag = *tlsTag;  // src: GUESS (high)
    *tlsTag = 0x53;
    {
        Str headerName;  // src: GUESS (high)
        std_string_assign_0d1b0(&headerName, str_FRTRI003, 8);
        unsigned savedTag = *tlsTag;  // src: GUESS (medium)
        *tlsTag = 0x51;
        volatile long* newNode = 0;  // src: GUESS (medium)
        {
            Obj27 tempFile(headerName);  // src: GUESS (medium)
            bool valid;  // src: GUESS (medium)
            {
                Str fileName;  // src: GUESS (medium)
                size_t nameLen = -1;  // src: GUESS (medium)
                do
                    ++nameLen;
                while (apNameText[nameLen]);
                std_string_assign_0d1b0(&fileName, apNameText, nameLen);
                valid = BSResourceFaceGenBinaryFile_openForRead_271e0(&tempFile, &fileName, arspStream) != 0;
            }
            if (valid)
                newNode = (volatile long*)new Node(tempFile, apNameText, (void*)arArgs);
        }
        *tlsTag = savedTag;
        volatile long* prevNode = *arspTriData;  // src: GUESS (medium)
        if (newNode != prevNode) {
            if (newNode)
                _InterlockedIncrement(newNode);
            *arspTriData = newNode;
            BSFaceGenDB_TRI_TriData_Release((void*)prevNode);
        }
    }
    *tlsTag = oldTag;
}

// sub_140427c80  name: BSFaceGenDB::TRI::DBTraits::IsReleasable  // src: FO4_PDB (BSFaceGenDB::TRI::DBTraits::IsReleasable, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_140427c80 -- predicate: true when *ref is null, its +0x58 object is null, or that
// object's +0x08 state equals 1.  First argument unused.
// static
bool BSFaceGenDB__TRI__DBTraits::IsReleasable(Struct_14042d8f0* self, void* ref__p) {
    SKD_FN(140427c80);
    Struct_140427c80_ref* ref /* src: GUESS (high) */ = (Struct_140427c80_ref*)ref__p;
    Struct_140427c80_refObj* refObj = ref->entry;  // src: GUESS (medium) -- object the ref slot points to
    if (!refObj) return true;
    Struct_140427c80_stateObj* stateObj = refObj->stateObj;  // src: GUESS (medium) -- sub-object at +0x58
    if (!stateObj) return true;
    // +0x08 holds a state field; 1 is the value this predicate tests for
    return stateObj->refCount == 1;
}
