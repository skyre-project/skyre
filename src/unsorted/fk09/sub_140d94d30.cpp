// name: GFxTextField::IsReadOnly  // src: GUESS (confidence: low) (called from InsertChars, tests a flag bit on nested text-document and owner objects)
// sub_140d94d30: checks a boolean flag on a nested object (+0x118 -> +0x180 -> +0x88 bit 0), falling back to (+0x110 -> +0x70 bit 3)
#include "types/Struct_140d8d660.h"
#include "types/GFxTextEditorKit.h"
#include "types/GFxTextDocView.h"
#include "types/GFxEditTextCharacter.h"
#include <stdint.h>

extern "C" bool sub_140d94d30(const GFxEditTextCharacter* textField /* src: GUESS (medium) */) {
    const GFxTextEditorKit* p = textField->textDocView->pEditorKit;
    if (p)
        return ((const uint8_t)(*(unsigned char*)&p->Flags)) & 1;
    const Struct_140d8d660* q = (Struct_140d8d660*)textField->textDefinition;
    return (q->textFieldFlags >> 3) & 1;
}
