// name: GASValue::SetAsObjectInterface  // src: GUESS (confidence: high) (stores an object interface as character, function or object value depending on its type)
// locals: src: GUESS (confidence: medium) (named from their use)
// Variant-slot rebind: classify a2 via vcall, update tagged handle at a1 with refcount juggling.
#include "types/GASValue.h"
#include "types/GFxCharacterHandle.h"
#include "types/Struct_140d0cbf0.h"

namespace {
// Struct_140d0d810_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0d810_unk20 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x50];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d0d810_unk20) == 0x68, "Struct_140d0d810_unk20 layout");
}

namespace {
// Struct_140d0d810_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0d810_p {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0d810_p) == 0x14, "Struct_140d0d810_p layout");
}

namespace {
// Struct_140d0d810_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0d810_v10 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0d810_v10) == 0x14, "Struct_140d0d810_v10 layout");
}

namespace {
// Struct_140d0d810_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0d810_v5 {
    unsigned char _pad_0[0xD0];
    char* characterHandle;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d0d810_v5) == 0xD8, "Struct_140d0d810_v5 layout");
}

namespace {
// Struct_140d0d810_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0d810_v9 {
    long long function;                    // 00  src: GUESS (medium)
    long long frame;                    // 08  src: GUESS (low)
    unsigned char functionFlags;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140d0d810_v9) == 0x18, "Struct_140d0d810_v9 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_DropRefs(GASValue* self);
extern "C" void GASFunctionRefBase_SetLocalFrame(char* v, char* ref, char weak);  // 140d17890
extern "C" GFxCharacterHandle* GFxASCharacter_CreateCharacterHandle(long long* p);  // 140d31c90

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_140d0d810(GASValue* self /* src: GUESS (medium) */, char* objectInterface /* src: GUESS (low) */) {
    struct Tmp {
        long long p;
        long long q;
        unsigned char f;
    };
    Tmp t;
    unsigned int unk10;
    unk10 = (*(unsigned int (**)(char*))(*(char**)objectInterface + 0x10))(objectInterface)-2;
    if (unk10 > 3) {
        Struct_140d0cbf0* unk08 = (Struct_140d0cbf0*)(objectInterface - 0x20);
        if (unk08 && (unk10 = (*(unsigned int (**)(char*))((Struct_140d0d810_unk20*)unk08->unk20)->unk10)((char*)&unk08->unk20), unk10 == 0x17)) {
            Struct_140d0d810_v9* foundFunction = (Struct_140d0d810_v9*)(*(long long* (**)(char*, Tmp*))((Struct_140d0d810_unk20*)unk08->unk20)->unk60)((char*)&unk08->unk20, &t);
            if (self->T != 8 || (long long)self->payload != foundFunction->function) {
                GASValue_DropRefs(self);
                self->T = 8;
                self->weakFlags = 0;
                Struct_140d0d810_v10* unk00 = (Struct_140d0d810_v10*)foundFunction->function;
                self->payload = unk00;
                if (unk00)
                    unk00->refCount = (unk00->refCount + 1) & 0x8fffffffu;
                self->localFrame = 0;
                long long localFrame = foundFunction->frame;
                if (localFrame)
                    GASFunctionRefBase_SetLocalFrame((char*)&self->payload, (char*)localFrame, foundFunction->functionFlags & 1);
            }
            unk10 = t.f;
            if ((t.f & 2) == 0) {
                long long heldFunction = t.p;
                if (t.p) {
                    unsigned int refCountBits = ((Struct_140d0d810_p*)t.p)->refCount;
                    if ((refCountBits & 0x3ffffff) != 0) {
                        ((Struct_140d0d810_p*)t.p)->refCount = refCountBits - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)heldFunction);
                        unk10 = t.f;
                    }
                }
            }
            t.p = 0;
            if ((unk10 & 1) == 0) {
                long long boundFrame = t.q;
                if (boundFrame) {
                    unk10 = ((Struct_140d0d810_p*)t.q)->refCount;
                    if ((unk10 & 0x3ffffff) != 0) {
                        ((Struct_140d0d810_p*)t.q)->refCount = unk10 - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)boundFrame);
                    }
                }
            }
        } else if (self->T != 6 || (char*)self->payload != (char*)unk08) {
            GASValue_DropRefs(self);
            self->T = 6;
            self->payload = unk08;
            if (unk08) {
                unk10 = ((unsigned int)unk08->refCount + 1) & 0x8fffffffu;
                unk08->refCount = unk10;
            }
        }
    } else {
        Struct_140d0d810_v5* character = (Struct_140d0d810_v5*)(objectInterface - 0x98);
        char* characterHandle;
        if (!character) {
            characterHandle = 0;
        } else {
            characterHandle = character->characterHandle;
            if (!characterHandle)
                characterHandle = (char*)GFxASCharacter_CreateCharacterHandle((long long*)character);
        }
        if (self->T != 7 || (char*)self->payload != characterHandle) {
            GASValue_DropRefs(self);
            self->T = 7;
            self->payload = characterHandle;
            if (characterHandle)
                ++*(unsigned int*)characterHandle;
        }
    }
    return unk10;
}
