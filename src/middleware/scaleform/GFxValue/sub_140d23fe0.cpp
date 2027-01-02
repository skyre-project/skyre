// name: GASDoAction::ExecuteWithPriority  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.878, 2 matched callees agree; declared void GASDoAction::ExecuteWithPriority(GFxSprite *,GFxActionPriority::Priority))
// sub_140d23fe0: guarded virtual-dispatch lookup chain; creates a 0x40-byte object via vfunc +0x50, sub_140d1c1c0 init, then sub_140d5b920 and sub_140cf3270.
#include "types/GFxSprite.h"
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GASDoAction.h"

namespace {
// Struct_140d23fe0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d23fe0_result {
    char firstOpcode;  // 00  src: GUESS (low)
    unsigned char _pad_1[0xF];
    long long next;                    // 10  src: GUESS (medium)
    int bufferLength;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d23fe0_result) == 0x20, "Struct_140d23fe0_result layout");
}

extern "C" long long GASActionBuffer_ctor(void* obj, void* ref, void* aux);  // 140d1c1c0
extern "C" long long GFxSprite_AddActionBuffer(void* self, void* v, unsigned int flag);  // 140d5b920
extern "C" long long GRefCountNTSImpl_Release(void* v);  // 140cf3270

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140d23fe0(GASDoAction* self, GFxSprite* sprite, unsigned int prio) {
    Struct_140d23fe0_result* result = (Struct_140d23fe0_result*)self->actionBuffer;
    if (result) {
        if (result->bufferLength) {
            result = (Struct_140d23fe0_result*)result->next;
            if (result->firstOpcode) {
                GASEnvironment* t = (GASEnvironment*)((long long (*)(GFxSprite*))sprite->vtbl->vf1C)(sprite);
                char** stringContext = (char**)&t->StringContext_pContext;
                char* p = (char *)((GASGlobalContext*)(*stringContext))->pHeap;
                long long allocMem = (*(long long (**)(void*, unsigned long long, void*))(*(char**)p + 0x50))(p, 0x40, 0);  // Alloc(size, info=0): retail xor r8d
                long long actionBuffer;
                if (allocMem)
                    actionBuffer = GASActionBuffer_ctor((void*)allocMem, stringContext, self->actionBuffer);
                else
                    actionBuffer = 0;
                result = (Struct_140d23fe0_result*)GFxSprite_AddActionBuffer(sprite, (void*)actionBuffer, prio);
                if (actionBuffer)
                    return GRefCountNTSImpl_Release((void*)actionBuffer);
            }
        }
    }
    return (long long)result;
}
