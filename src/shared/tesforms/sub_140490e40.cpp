// name: BGSLoadGameBuffer::LoadFormID<MagicItem>  // src: LE_MAP (??$LoadFormID@VMagicItem@@@BGSLoadGameBuffer@@QAE_NAAPAVMagicItem@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
#include "load_form.h"

extern "C" char DAT_1420dba60[];

// -> false: nothing read; the form is stored as MagicItem, or null if it is none
extern "C" bool sub_140490e40(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, MagicItem_TypeDescriptor);
}
