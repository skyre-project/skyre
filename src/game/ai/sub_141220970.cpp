// name: AIManager::SetFlagForSubsystem  // src: GUESS (confidence: low) (fetches singleton via GetLazySingleton, forwards flag byte and arg into subobject at +8)
// sub_141220970: stores a1 to a local, fetches sub_141220d00()+8 as the receiver, forwards to sub_141220a50.

namespace {
// Struct_141220970_receiver: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141220970_receiver {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141220970_receiver) == 0x10, "Struct_141220970_receiver layout");
}
extern "C" void* sub_141220d00(void);
extern "C" __int64 BSTScatterTable_Insert_20a50(void*, char*, __int64, char*);  // 141220a50

// Forwards a copy of the flag byte and an extra argument to sub_141220a50.
extern "C" __int64 sub_141220970(char flag /* src: GUESS (low) */, __int64 arg /* src: GUESS (low) */) {
    char flagCopy;  // src: GUESS (medium)
    char scratch;  // src: GUESS (medium)
    flagCopy = flag;
    Struct_141220970_receiver* receiver = (Struct_141220970_receiver*)sub_141220d00();  // src: GUESS (low)
    return BSTScatterTable_Insert_20a50(&receiver->unk08, &flagCopy, arg, &scratch);
}
