// name: GFxMovieDataDef::GetInitActions  // src: SCALEFORM_SDK (in GFxMovieDataDef's vtable 141a2ddb8 in the GFx 3.3.94 library)
// sub_140d80640: lock table at +0x178, bounds-check index against count at +0x1c0, copy 16-byte entry to out, unlock; returns bool.
#include "types/GFxTimelineDef__Frame.h"
#include "types/Struct_140d80640.h"
#include "types/GVClass_141a2ddb8.h"

namespace {
// Struct_140d80640_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d80640_p {
    unsigned char _pad_0[0x178];
    unsigned char lock[0x8];  // 178  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d80640_p) == 0x180, "Struct_140d80640_p layout");
}

namespace {
// Struct_140d80640_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d80640_e {
    unsigned long long pTagPtrList;           // 00  src: GUESS (medium)
    unsigned int tagCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d80640_e) == 0x10, "Struct_140d80640_e layout");
}

namespace {
// Struct_140d80640_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d80640_out {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d80640_out) == 0x10, "Struct_140d80640_out layout");
}
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);

extern "C" char sub_140d80640(GVClass_141a2ddb8* self, GFxTimelineDef__Frame* out, int idx) {
    Struct_140d80640* p = (Struct_140d80640*)self->loadTaskData;
    EnterCriticalSection(((Struct_140d80640_p*)p)->lock);
    if ((unsigned long long)(unsigned int)idx < p->unk1C0) {
        Struct_140d80640_e* e = &((Struct_140d80640_e*)p->unk1B8)[(long long)idx];
        *(unsigned long long*)&out->pTagPtrList = e->pTagPtrList;
        out->TagCount = e->tagCount;
        LeaveCriticalSection(((Struct_140d80640_p*)p)->lock);
        return 1;
    }
    LeaveCriticalSection(((Struct_140d80640_p*)p)->lock);
    return 0;
}
