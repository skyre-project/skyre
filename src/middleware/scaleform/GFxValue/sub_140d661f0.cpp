// name: GASMovieClipObject::SetMember  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.894; declared bool GASMovieClipObject::SetMember(GASEnvironment *,GASString const &,GASValue const &,GASPropFlags const &))
// sub_140d661f0: calls sub_140d66250(a1-0x20, a2+0xf0, a3, a4), then tail-jumps to sub_140d13d30(a1, a2, a3, a4, a5).
// The tail jmp passes the 5th (stack) argument through; sub_140d13d30 reads it.
#include "types/GASValue.h"
#include "types/GASString.h"
#include "types/GASPropFlags.h"
#include "types/GASMovieClipObject.h"
#include "types/GASEnvironment.h"
extern "C" void GASMovieClipObject_SetMemberCommon(char* self, char* stringContext, void* name, void* value);  // 140d66250
extern "C" char GASObject_SetMember(char* owner, char* environment, void* a3, void* newVal, char* propFlags);  // 140d13d30

extern "C" char sub_140d661f0(GASMovieClipObject* self, GASEnvironment* environment, GASString* name, GASValue* value, GASPropFlags* flags) {
    GASMovieClipObject_SetMemberCommon((char*)self - 0x20, (char*)&environment->StringContext_pContext, name, value);
    return GASObject_SetMember((char*)self, (char*)environment, name, value, (char*)flags);
}
