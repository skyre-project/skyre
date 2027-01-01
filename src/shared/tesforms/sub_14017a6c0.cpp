// name: ReadBoundObjectFromLoadBuffer  // src: GUESS (confidence: medium) (reads a tagged form key via ReadTag3, resolves it with LookupByID, RTTI-casts to TESBoundObject, sto)
#include "load_form.h"

extern "C" char DAT_1420dba80[];

// -> false: nothing read; the form is stored as TESBoundObject, or null if it is none
extern "C" bool sub_14017a6c0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESBoundObject_TypeDescriptor);
}
