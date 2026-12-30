// name: GASObjectInterface::SetUserData  // src: SCALEFORM_SDK (called from a matched function 0.927, 1 matched callees agree; declared void GASObjectInterface::SetUserData(GFxMovieView *,GFxASUserData *,bool))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d14640: store a 16-byte (a2,a3) record in a1[1]; if a3, forward to sub_140cf8160 (optionally via a1/sub-object chain).
#include "types/GMemoryHeap.h"
#include "types/GFxASUserData.h"
#include "types/GASObjectInterface.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d14640_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d14640_a2 {
    unsigned char _pad_0[0x20];
    void* context;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140d14640_a2) == 0x28, "Struct_140d14640_a2 layout");
}

namespace {
// Struct_140d14640_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d14640_v9 {
    unsigned char _pad_0[0xD0];
    long long characterHandle;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d14640_v9) == 0xD8, "Struct_140d14640_v9 layout");
}

namespace {
// Struct_140d14640_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d14640_v8 {
    void* pmovieView;                        // 00  src: GUESS (low)
    void* puserData;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d14640_v8) == 0x10, "Struct_140d14640_v8 layout");
}
extern "C" void sub_140cf8160(char* a, char* b, char* c, char* d);
extern "C" long long GFxASCharacter_CreateCharacterHandle(long long* p);  // 140d31c90
extern "C" char* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d14640(GASObjectInterface* self, Struct_140d14640_a2* pmovieView, GFxASUserData* puserData, char isdobj) {
    if (self->pUserDataHolder)
        ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, self->pUserDataHolder);
    int allocInfo = 0x143;
    Struct_140d14640_v8* holder = (Struct_140d14640_v8*)(char*)((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->AllocAutoHeap_E((GMemoryHeap*)GMemory_pGlobalHeap, (char*)self, 0x10, &allocInfo);
    Struct_140d14640_v9* character = 0;
    if (holder) {
        holder->pmovieView = pmovieView;
        holder->puserData = puserData;
    } else {
        holder = 0;
    }
    *(char**)&self->pUserDataHolder = (char*)holder;
    if (puserData) {
        unsigned char curIsdobj;
        char* copy;
        if (isdobj) {
            if ((unsigned)((int (*)(GASObjectInterface*))self->vtbl->GASObjectInterface_02)(self)-2 <= 3)
                character = (Struct_140d14640_v9*)((char*)self - 0x98);
            char* characterHandle = (char*)character->characterHandle;
            if (!characterHandle)
                characterHandle = (char*)(GFxASCharacter_CreateCharacterHandle((long long*)character));
            curIsdobj = isdobj;
            copy = characterHandle;
        } else {
            curIsdobj = 0;
            copy = (char*)self;
        }
        sub_140cf8160((char*)puserData, (char*)pmovieView->context, copy, (char*)(size_t)curIsdobj);
    }
}
