// name: TESForm::LookupByStringKey  // src: GUESS (confidence: medium) (parses key string via ReadTag3, calls LookupByID, RTTI-casts the result to out pointer)
#include "load_form.h"

extern "C" char DAT_1420dba38[];

// -> false: nothing read; the form is stored as AlchemyItem, or null if it is none
extern "C" bool sub_14017a420(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, AlchemyItem_TypeDescriptor);
}
