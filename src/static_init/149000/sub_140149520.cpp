// name: TextBuilder::ResolveTagText  // src: GUESS (confidence: medium) (maps MAG/DUR/AREA/GLOBAL tag names to effect values, else formats raw tag text into buffer)
// sub_140149520 -- resolve one markup token name to text for the "<Tag...>" expander
// (sub_140148e40). `self` is a text-builder: {BSStr buf; EffectItem* item(+0x10); prefix(+0x18);
// suffix(+0x20)}. The buffer is cleared, then by tag name:
//   MAG    -> effect magnitude (x100 when the effect's base-effect flag bit 21 is set)
//   DUR    -> duration     AREA -> area
//   GLOBAL -> value of the global form passed as `arg`
//   other  -> "%s%s%s" with the raw tag
// formatted into the buffer; returns the buffer text (or "" when empty).
#include "bs_string_helpers.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140149520_g: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140149520_g {
    unsigned char _pad_0[0x34];
    float globalValue;                        // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140149520_g) == 0x38, "Struct_140149520_g layout");
}

extern "C" {
void  FormatString_27190(BSStr* s, const char* fmt, ...);        // BSString::Format
void* TESForm_GetFormByEditorID(const char* name);                      // look up global form by name
extern const char DAT_1417e1048[];                          // "MAG"
extern const char DAT_1417e1054[];                          // "DUR"
extern const char DAT_1417e1058[];                          // "AREA"
extern const char DAT_1417e1060[];                          // "GLOBAL"
extern const char DAT_1417e104c[];                          // "%s%d%s"
extern const char DAT_1417e1068[];                          // "%s%s%s"
extern char* DAT_14219dec8;                                 // effect-setting table base
extern const float DAT_141b5bf14;                           // 100.0f
}

struct EffectOwner { char pad[0x68]; unsigned flags; char pad2[0xc4 - 0x6c]; int baseIdx; };
struct EffectItem  { float mag; unsigned area; unsigned dur; int pad; EffectOwner* owner; };
struct Builder { BSStr buf; EffectItem* item; const char* prefix; const char* suffix; };
#define BIT(f, n) ((unsigned char)((f) >> (n)) & 1)

extern "C" const char* sub_140149520(Builder* self, const char* name, void* /*unused*/, const char* arg) {
    try {
    BSClear(&self->buf);
    if (self->item) {
        long long value;
        if (_stricmp(name, str_MAG) == 0) {
            EffectOwner* ow = self->item->owner;
            unsigned char masked = BIT(ow->flags, 10);
            float m = masked ? 0.0f : self->item->mag;
            int idx = ow->baseIdx;
            if (masked) goto done;
            if (idx != -1 && BIT(*(unsigned*)(*(char**)(g_ActorValueList_ctor_pTable + 8 + (long long)idx * 8) + 0x60), 21))
                m = m * kFloat_100;
            value = (long long)m;
        } else if (_stricmp(name, str_DUR) == 0) {
            if (BIT(self->item->owner->flags, 9)) goto done;
            value = self->item->dur;
        } else if (_stricmp(name, str_AREA) == 0) {
            if (BIT(self->item->owner->flags, 11)) goto done;
            value = self->item->area;
        } else if (_stricmp(name, str_GLOBAL) == 0) {
            Struct_140149520_g* g = (Struct_140149520_g*)TESForm_GetFormByEditorID(arg);
            if (!g || ((char*)g)[0x1a] != 9) goto done;
            value = (long long)g->globalValue;
        } else {
            FormatString_27190(&self->buf, str_SSS, self->prefix, name, self->suffix);
            goto done;
        }
        FormatString_27190(&self->buf, DAT_1417e104c, self->prefix, value, self->suffix);
    }
    } catch (...) { throw; }
done:
    return self->buf.data ? self->buf.data : str_Empty_19;
}
