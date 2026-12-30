// name: bnet::Account::VerifyAgeTask::GetProgress  // src: GUESS (confidence: medium) (Virtual-bool dispatch on (this - 0x120): returns 1.0f if slot +0x30 is true, else 0.5f)
// Virtual-bool dispatch on (this - 0x120): returns 1.0f if slot +0x30 is true, else 0.5f.
extern "C" float sub_1413cbbc0(char* subobject /* src: GUESS (medium) */) {
    char* self = subobject - 0x120;
    if ((*(unsigned char (**)(void*))(*(char**)self + 0x30))(self))
        return 1.0f;
    return 0.5f;
}
