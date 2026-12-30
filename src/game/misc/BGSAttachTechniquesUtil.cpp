// BGSAttachTechniquesUtil: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAttachTechniquesUtil.h
#include "types/BGSAttachTechniquesUtil.h"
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
// Struct_1401f6390_findStrings_t: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401f6390_findStrings_t {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1401f6390_findStrings_t) == 0x10, "Struct_1401f6390_findStrings_t layout");
}

namespace {
// Struct_1401f6390_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f6390_p {
    unsigned char _pad_0[0x18];
    unsigned int nameCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* names;  // 20  src: GUESS (medium)
};
}
namespace {
// Struct_1401f6390_actorRace: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f6390_actorRace {
    unsigned char _pad_0[0x70];
    unsigned char keywordForm[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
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
extern "C" char* NiObjectNET_GetExtraData(void*, void*);
extern "C" char* crt_strchr_a97e0(char*, int);
extern "C" void BSFixedString_ctor_b0f90(void*, const char*);
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);
extern "C" void BSFixedString_Release(clib::BSFixedString* str);
extern "C" void* BSAttachTechniques_GetTechnique(void*);
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};
}
namespace {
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
}
namespace {
struct FixedString {
    void* data;
    __forceinline FixedString(const char* s) { BSFixedString_ctor_b0f90(this, s); }
    __forceinline ~FixedString() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
namespace {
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
}
namespace {
__forceinline RefObj* findStrings(char* self) {
    if (!((RefAttachTechniqueInput*)self)->attachedArt) return 0;
    char* x = NiObjectNET_GetExtraData(((RefAttachTechniqueInput*)self)->attachedArt, g_strAttachT);
    if (!x) return 0;
    bool ok = false;
    for (char* t = CallSlot<char*>(&NiObject_vtbl::GetRTTI, x); t; t = *(char**)&((Struct_1401f6390_findStrings_t*)t)->unk08) {
        if (t == NiStringsExtraData_ms_RTTI) {
            ok = true;
            break;
        }
    }
    return ok ? (RefObj*)x : 0;
}
}

// sub_1401f6390  name: BGSAttachTechniquesUtil::ProcessAttachTechniques  // src: LE_MAP (?ProcessAttachTechniques@BGSAttachTechniquesUtil@@YA_NAAURefAttachTechniqueInput@@AAUProcessTechniquesFunctor@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool BGSAttachTechniquesUtil::ProcessAttachTechniques(void** visitor /* src: GUESS (medium) */) {
    SKD_FN(1401f6390);
    RefAttachTechniqueInput* self = (RefAttachTechniqueInput*)this;
    bool handled = false;  // src: GUESS (medium)
    ExtraPtr ext(findStrings((char*)self));  // src: GUESS (medium)
    if (!ext.p) {
        handled = ((bool (*)(void*, void*, void*))(*(const BGSAttachTechniquesUtil__ProcessTechniquesFunctor_vtbl**)visitor)->operator__)(visitor, self, 0);
    } else {
        unsigned count = ((Struct_1401f6390_p*)ext.p)->nameCount;  // src: GUESS (medium)
        const char** names = (const char**)((Struct_1401f6390_p*)ext.p)->names;  // src: GUESS (medium)
        NameBuf nameBuf;  // src: GUESS (medium)
        nameBuf.setPrefix();
        char empty[0x108];  // src: GUESS (low)
        empty[0] = 0;
        nameBuf.append(empty);
        char name[0x100];  // src: GUESS (medium)
        char esc[0x100];  // src: GUESS (medium)
        for (u64 remaining = count; remaining; --remaining, ++names) {
            strcpy_s(name, 0x100, *names);
            if (self->actorRace) {
                nameBuf.setPrefix();
                u64 nameLen = strlen(name);  // src: GUESS (low)
                unsigned j = 0;  // src: GUESS (low)
                // escape spaces and brackets to match the node-name key format
                for (unsigned ci = 0; ci < nameLen; ++ci) {
                    char ch = name[ci];  // src: GUESS (low)
                    if (ch == ' ') {
                        esc[j] = '%';
                        esc[++j] = 'S';
                        esc[++j] = 'P';
                        esc[++j] = 'C';
                        esc[++j] = '%';
                    } else if (ch == '[') {
                        esc[j] = '%';
                        esc[++j] = 'L';
                        esc[++j] = 'B';
                        esc[++j] = 'R';
                        esc[++j] = '%';
                    } else if (ch == ']') {
                        esc[j] = '%';
                        esc[++j] = 'R';
                        esc[++j] = 'B';
                        esc[++j] = 'R';
                        esc[++j] = '%';
                    } else {
                        esc[j] = ch;
                    }
                    ++j;
                }
                esc[j] = 0;
                nameBuf.append(esc);
                BGSKeywordForm* childList = (BGSKeywordForm*)((Struct_1401f6390_actorRace*)self->actorRace)->keywordForm;  // src: GUESS (low)
                for (unsigned ki = 0; ki < childList->numKeywords; ++ki) {
                    Opaque_1401f6390_child* child = (Opaque_1401f6390_child*)((void**)childList->keywords)[ki];  // src: GUESS (low)
                    const char* childName = CallSlot<const char*>(&TESForm_vtbl::GetFormEditorID, child);  // src: GUESS (low)
                    if (childName && !strncmp(childName, nameBuf.buf, nameBuf.len)) {
                        nameBuf.found = childName;
                        ki = childList->numKeywords;
                    }
                }
                Opaque_1401f6390_owner* owner = (Opaque_1401f6390_owner*)CallSlot<void*>(&BGSKeywordForm_vtbl::GetDefaultKeyword, childList);  // src: GUESS (low)
                if (owner) {
                    const char* ownerName = CallSlot<const char*>(&TESForm_vtbl::GetFormEditorID, owner);  // src: GUESS (low)
                    if (ownerName && !strncmp(ownerName, nameBuf.buf, nameBuf.len)) nameBuf.found = ownerName;
                }
                if (nameBuf.found) strcpy_s(name, 0x100, nameBuf.found + (nameBuf.len + 1));
            }
            char* ampersand = crt_strchr_a97e0(name, '&');  // src: GUESS (medium)
            if (ampersand && strlen(ampersand) > 1) {
                {
                    FixedString suffix(ampersand + 1);  // src: GUESS (medium)
                    BSFixedString_assign_b11e0((char**)&self->nodeName, (char**)&suffix);
                }
                *ampersand = 0;
            }
            FixedString nodeKey(name);  // src: GUESS (medium)
            handled = ((bool (*)(void*, void*, void*))(*(const BGSAttachTechniquesUtil__ProcessTechniquesFunctor_vtbl**)visitor)->operator__)(visitor, self, BSAttachTechniques_GetTechnique(&nodeKey)) | handled;  // src: GUESS (low)
        }
    }
    return handled;  // src: GUESS (low)
}
