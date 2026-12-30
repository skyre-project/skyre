// name: BGSSaveLoad_EntryTable::~EntryTable  // src: GUESS (confidence: medium) (clears the table at +8 with its entry destructor through ReleaseEntryTable)
// sub_14062bed0: thunk calling sub_14062ae20(this+8, ((char*)&sub_14062f270), true)

namespace {
// Struct_14062bed0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062bed0_p {
    unsigned char _pad_0[0x8];
    unsigned char stringMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14062bed0_p) == 0x10, "Struct_14062bed0_p layout");
}
extern "C" void EmptyFunction_2f270(void*, void*);  // a code address (was DAT_14062f270, a zero data stub)
extern "C" void BSTScatterTableBase_unsigned_int_BSFixedString_KillTable(void* a, void* b, bool c);  // 14062ae20

extern "C" void sub_14062bed0(Struct_14062bed0_p* p) {
    try {
        BSTScatterTableBase_unsigned_int_BSFixedString_KillTable(&p->stringMap, ((char*)&EmptyFunction_2f270), true);
    } catch (...) {
        throw;
    }
}
