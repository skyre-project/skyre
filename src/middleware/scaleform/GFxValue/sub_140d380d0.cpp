// name: GFxASCharacter::SetMemberRaw  // src: SCALEFORM_SDK (slot of a matched vtable 0.875; declared bool GFxASCharacter::SetMemberRaw(GASStringContext *,GASString const &,GASValue const &,GASPropFlags const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d380d0: this-adjusting thunk (-0x98); calls vslot 0xE0 on adjusted this, then tail-dispatches vslot 0x18 of original this.
#include "types/GFxASCharacter.h"
#include "types/GASValue.h"
#include "types/GASStringContext.h"
#include "types/GASString.h"
extern "C" long long sub_140d380d0(GFxASCharacter* self, GASStringContext* stringContext, GASString* name, GASValue* value) {
    long long objectVtable = *(long long*)self;
    long long environment = (*(long long (**)(long long*))(((long long*)self)[-19] + 0xe0))((long long*)self - 19);
    return (*(long long (**)(long long*, long long, long long, long long))(objectVtable + 0x18))((long long*)self, environment, (long long)name, (long long)value);
}
