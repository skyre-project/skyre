// name: TESForm::LoadFormIDKeyedEntries  // src: GUESS (confidence: low) (reads a count, then per item reads a FormID, resolves it via LookupByID, reads 4 data bytes, and dis)
// sub_140823b00: loop over count from sub_140637e10(a2), fetch key/data per item, dispatch to sub_14082a650(a1+8,...)
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
struct TESForm;

namespace {
// Struct_140823b00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140823b00_self {
    unsigned char _pad_0[0x8];
    unsigned char formMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140823b00_self) == 0x10, "Struct_140823b00_self layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" long long BSTScatterTable_Insert_2a650(char* self, void* key, void* data, unsigned* out);  // 14082a650

// sub_140637e70 is BGSLoadGameBuffer::LoadDataEndian (known name, comment only)
extern "C" long long sub_140823b00(Struct_140823b00_self* self /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (low) */) {
    unsigned int count = stream->ReadVarCount();  // src: GUESS (medium)
    long long result = count;  // src: GUESS (medium)
    if (count) {
        unsigned int remaining = count;  // src: GUESS (high)
        do {
            unsigned int formId = 0;  // src: GUESS (medium)
            stream->ReadTag3((int*)&formId);
            TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
            char buf[4];  // src: GUESS (low)
            stream->LoadDataEndian(buf, 4u);
            result = BSTScatterTable_Insert_2a650((char*)&self->formMap, &form, buf, &formId);
            --remaining;
        } while (remaining);
    }
    return result;
}
