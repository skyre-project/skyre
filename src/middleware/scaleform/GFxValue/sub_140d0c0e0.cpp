// name: GASValueGuard::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.828, 1 matched callees agree; declared GASValueGuard & GASValueGuard::operator=(GASValue const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d0c0e0: init/refresh a1+0x28 from a1[0] and a2 (type 7 record), returns a1
#include "types/GASValueGuard.h"
#include "engine_views.h"
#include "types/GASValue.h"

extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void* sub_140d27d70_v(char* a);
#pragma comment(linker, "/alternatename:sub_140d27d70_v=sub_140d27d70")
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void* GFxCharacterHandle_ResolveCharacter(void* a, void* b);  // 140d37030

extern "C" GASValueGuard* sub_140d0c0e0(GASValueGuard* self, GASValue* value) {
    GASValue_assign((unsigned char*)&self->Value_T, (unsigned char*)value);
    void* oldBuffer = self->pChar;
    if (oldBuffer)
        GRefCountNTSImpl_Release(oldBuffer);
    if (value->T == 7) {
        if (self->pEnv && value->payload) {
            void* poot = sub_140d27d70_v((char*)self->pEnv);
            CountedObject* character = (CountedObject*)GFxCharacterHandle_ResolveCharacter(value->payload, poot);
            *(void**)&self->pChar = character;
            ++character->refCount;
            return self;
        } else {
            CountedObject* z = 0;
            self->pChar = 0;
            ++z->refCount;
            return self;
        }
    } else {
        self->pChar = 0;
        return self;
    }
}

#pragma comment(linker, "/include:sub_140d27d70")
