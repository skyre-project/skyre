// name: GASValueGuard::GASValueGuard  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.823, 1 matched callees agree; declared GASValueGuard::GASValueGuard(GASEnvironment const *,GASValue const &))
// sub_140d0bce0: init {vptr-slot, sub-object at +8, result at +0x28}; if src tag==7 chain calls and addref result
#include "types/GASValueGuard.h"
#include "engine_views.h"
#include "types/GASValue.h"

extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void* GFxCharacterHandle_ResolveCharacter(void* a, void* b);  // 140d37030

extern "C" void** sub_140d0bce0(GASValueGuard* self, void* environment /* src: GUESS (low) */, GASValue* value) {
    void* poot;
    CountedObject* character;
    *(void**)&self->pEnv = environment;
    GASValue_ctor_0b700(&self->Value_T, (char*)value);
    if (value->T == 7) {
        if (self->pEnv && value->payload) {
            poot = ((void* (*)(char*))GASEnvironment_GetMovieRoot)((char*)self->pEnv);
            character = (CountedObject*)GFxCharacterHandle_ResolveCharacter(value->payload, poot);
        } else {
            character = 0;
        }
        *(void**)&self->pChar = character;
        if (character) {
            ++character->refCount;
            return (void**)self;
        }
    } else {
        self->pChar = 0;
    }
    return (void**)self;
}
