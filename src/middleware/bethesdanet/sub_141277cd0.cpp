// name: BSPlatform::ContentTable::SetEntry  // src: GUESS (confidence: medium) (keyed lookup over a 0x40-stride table (name+id match); replace slot on hit, else insert via BSTArray_Entry::push_back)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141277cd0: keyed lookup over a 0x40-stride table (name+id match); replace slot on hit, else insert via sub_14127a730.
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct BSStr {
    char* data;
    unsigned len;
    unsigned cap;
};
struct Rec {
    int id;
    int pad;
    char* name;
    char rest[0x18];
};
struct Ent : Rec {
    void* p28;
    char* s30;
    char tail[8];
};
struct Arr {
    Ent* data;
    char pad[8];
    unsigned count;
};

extern "C" char DAT_141b58020[];

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void BSTArray_Entry_push_back(void* self, Rec* src);  // 14127a730

namespace {
struct Sg {
    BSStr s;
    ~Sg() { FreeBlockAndNull((void**)&s); }
};
struct Rg {
    Rec r;
    void* p28;
    ~Rg() { BSPlatform_ContentId_dtor((char*)&r); }
};
// (fix 2026-10-27 split-local: retail v23 @rsp+0x68 0x40 as ONE object: Rec | p28 (v24) | BSString (v25/v26))
struct Obj3 : Rec {
    void* p28;
    BSStr s30;
};
static_assert(sizeof(Obj3) == 0x40, "");
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141277cd0(void* unusedArg /* src: GUESS (low) */, Rec* object /* src: GUESS (low) */, void* extraPtr /* src: GUESS (low) */, const char* src /* src: GUESS (medium) */, Arr* array /* src: GUESS (medium) */) {
    Rec ownedRec;
    Obj3 newEntry;
    unsigned index = 0;
    bool found = false;

    if (array->count) {
        for (;;) {
            Ent* ent = array->data + index;
            Rg tmp;
            BSPlatform_ContentId_ContentId_Copy(&tmp.r, ent);
            tmp.p28 = ent->p28;
            Sg s;
            s.s.data = 0;
            s.s.len = 0;
            const char* chars = str_Empty_19;
            if (ent->s30)
                chars = ent->s30;
            BSString_Set_0d710(&s.s, chars, 0);
            char* name = str_Empty_19;
            if (tmp.r.name)
                name = tmp.r.name;
            char* reloadedName = object->name;
            const char* comparedName = str_Empty_19;
            if (reloadedName)
                comparedName = reloadedName;
            bool nameMatches = name ? (_stricmp(comparedName, name) == 0) : (reloadedName == 0);
            if (nameMatches && object->id == tmp.r.id) {
                tmp.p28 = extraPtr;
                found = true;
                break;
            }
            if (++index >= array->count)
                break;
        }
    }

    if (found) {
        BSPlatform_ContentId_dtor((char*)object);
        return;
    }

    Rec* copy = BSPlatform_ContentId_ContentId_Copy(&ownedRec, object);
    BSPlatform_ContentId_ContentId_Copy(&newEntry, copy);
    newEntry.p28 = extraPtr;
    newEntry.s30.data = 0;
    newEntry.s30.len = 0;
    newEntry.s30.cap = 0;
    BSString_Set_0d710(&newEntry.s30, src, 0);
    BSPlatform_ContentId_dtor((char*)copy);
    BSTArray_Entry_push_back(array, &newEntry);
    FreeBlockAndNull((void**)&newEntry.s30);
    BSPlatform_ContentId_dtor((char*)&newEntry);
    BSPlatform_ContentId_dtor((char*)object);
}
