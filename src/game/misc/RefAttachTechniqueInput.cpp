// RefAttachTechniqueInput: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RefAttachTechniqueInput.h
#include "types/TESForm.h"
#include "slot_call.h"
#include "types/NiObject.h"
#include "types/BGSAttachTechniquesUtil__ProcessTechniquesFunctor.h"
#include "types/NiRefObject.h"
#include "types/BGSKeywordForm.h"
#include "types/RefAttachTechniqueInput.h"
#include <intrin.h>
#include <string.h>
#include "types/BSAttachTechniques__AttachTechniqueInput.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401f6390_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f6390_p {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1401f6390_p) == 0x28, "Struct_1401f6390_p layout");
}

namespace {
// Struct_1401f6390_actorRace: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f6390_actorRace {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401f6390_actorRace) == 0x78, "Struct_1401f6390_actorRace layout");
}

// Opaque_1401f6390_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f6390_child;

// Opaque_1401f6390_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f6390_owner;
extern "C" __declspec(dllimport) int __cdecl strcpy_s(char*, size_t, const char*);
extern "C" __declspec(dllimport) int __cdecl strcat_s(char*, size_t, const char*);
extern "C" __declspec(dllimport) int __cdecl strncmp(const char*, const char*, size_t);
extern "C" char DAT_1421a3d78[];
extern "C" const char* DAT_1421a3d80;
extern "C" char DAT_14331c680[];
extern "C" char* NiObjectNET_GetExtraData(void*, void*);  // 140eeae90
extern "C" char* crt_strchr_a97e0(char*, int);  // 1415a97e0
struct BSStringPool__Entry;
extern "C" void BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void* BSAttachTechniques_GetTechnique(void*);  // 140fe0410
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};
struct ExtraPtr {
    RefObj* p;
    __forceinline ExtraPtr(RefObj* o) : p(o) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~ExtraPtr() {
        RefObj* o = p;
        if (o && _InterlockedExchangeAdd(&o->rc, -1) == 1) ((NiRefObject*)o)->DeleteThis();
    }
};
struct FixedString {
    void* data;
    __forceinline FixedString(const char* s) { BSFixedString_ctor_b0f90(this, s); }
    __forceinline ~FixedString() { BSFixedString_Release((clib::BSFixedString*)this); }
};
struct NameBuf {
    char buf[0x100];
    const char* found;
    unsigned len;
    __forceinline void setPrefix() {
        strcpy_s(buf, 0x100, g_strAtT);
        len = strlen(buf);
        buf[len] = '_';
        ++len;
        buf[len] = 0;
    }
    __forceinline void append(const char* s) {
        strcat_s(buf, 0x100, s);
        len = strlen(buf);
        found = 0;
    }
};
__forceinline RefObj* findStrings(char* self) {
    if (!((RefAttachTechniqueInput*)self)->attachedArt) return 0;
    char* x = NiObjectNET_GetExtraData(((RefAttachTechniqueInput*)self)->attachedArt, g_strAttachT);
    if (!x) return 0;
    bool ok = false;
    for (char* t = CallSlot<char*>(&NiObject_vtbl::GetRTTI, x); t; t = *(char**)(t + 8)) {  // class: GUESS (confidence: medium) (read, not recorded)
        if (t == NiStringsExtraData_ms_RTTI) {
            ok = true;
            break;
        }
    }
    return ok ? (RefObj*)x : 0;
}
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0

// sub_1405c2ac0  name: RefAttachTechniqueInput::~RefAttachTechniqueInput  // src: COMMONLIB (vtable slot 0x0: ~RefAttachTechniqueInput() override)
// sub_1405c2ac0: calls sub_140eb1100(this+0x40), sub_140fe0170(this), and if (flags&1) sub_1415a743c(this,0x48); returns this.
RefAttachTechniqueInput* RefAttachTechniqueInput::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1405c2ac0);
    BSFixedString_Release(&this->nodeName);
    this->Destruct_140fe0170();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_1405c2b40  name: RefAttachTechniqueInput::Clear  // src: LE_MAP (?Clear@RefAttachTechniqueInput@@UAEXXZ, matched by vtable slot 0x1 of RefAttachTechniqueInput)
void* RefAttachTechniqueInput::Init() {
    SKD_FN(1405c2b40);
    this->actor = nullptr;
    this->actorRace = nullptr;
    this->physicsWorld = nullptr;
    this->collisionFilter = 0;
    char** defaultName = (char**)InputEvent_QUserEvent_7eed0();  // src: GUESS (low) -- default value fetched for nodeName
    BSFixedString_assign_b11e0((char**)&this->nodeName, defaultName);
    return (void*)this->BSAttachTechniques__AttachTechniqueInput::Clear();
}
