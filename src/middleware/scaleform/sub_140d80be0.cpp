// name: GFxMovieDataDef::GetPlaylist  // src: SCALEFORM_SDK (slot 11 of GFxMovieDataDef's vtable 141a2ddb8 in the GFx 3.3.94 library)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140d80640.h"
#include "types/GVClass_141a2ddb8.h"
#include <windows.h>

namespace {
// Struct_140d80be0_unk1A0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d80be0_unk1A0 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
};
}

namespace {
// Struct_140d80640_unk1A0_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d80640_unk1A0_el {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];          // 0C
};
}

namespace {
// Struct_140d80be0_v3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d80be0_v3 {
    unsigned char _pad_0[0x178];
    unsigned char lock[0x8];  // 178  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d80be0_v3) == 0x180, "Struct_140d80be0_v3 layout");
}

namespace {
// Struct_140d80be0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d80be0_out {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d80be0_out) == 0x10, "Struct_140d80be0_out layout");
}

// sub_140d80be0: copy 12-byte table entry [idx] (qword+dword) into out; locks CS when table count < 2.
extern "C" void* sub_140d80be0(GVClass_141a2ddb8* self, Struct_140d80be0_out* out, int idx) {
    Struct_140d80640* unk40 = (Struct_140d80640*)self->loadTaskData;
    long long entryOffset = 2LL * idx;
    if (unk40->unkD4 < 2) {
        EnterCriticalSection((LPCRITICAL_SECTION)((Struct_140d80be0_v3*)unk40)->lock);
        char* unk1A0 = (char*)unk40->unk1A0;
        out->unk00 = ((Struct_140d80be0_unk1A0*)(&((unsigned long long*)unk1A0)[entryOffset]))->unk00;
        out->unk08 = *(unsigned*)&((Struct_140d80be0_unk1A0*)(&((unsigned long long*)unk1A0)[entryOffset]))->unk08;
        LeaveCriticalSection((LPCRITICAL_SECTION)((Struct_140d80be0_v3*)unk40)->lock);
        return out;
    } else {
        char* unk1A0 = (char*)unk40->unk1A0;
        out->unk00 = ((Struct_140d80640_unk1A0_el*)unk1A0)[idx].unk00;
        out->unk08 = *(unsigned*)&((Struct_140d80640_unk1A0_el*)unk1A0)[idx].unk08;
        return out;
    }
}
