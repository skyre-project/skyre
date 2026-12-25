// name: bnet::CustomData::StringValue::CopyInto  // src: GUESS (confidence: medium) (calls this->vfunc[5](), then tail-calls bnet::CustomData::StringValue::StringValue_Copy(a2, a1))
// sub_14140a2d0: calls this->vfunc[5](), then tail-calls sub_141409a10(a2, a1).
extern "C" long long bnet_CustomData_StringValue_StringValue_Copy(void*, void*);  // 141409a10
extern "C" long long sub_14140a2d0(void* a1, void* a2) {
    (*(void (**)(void*))(*(char**)a1 + 0x28))(a1);
    return bnet_CustomData_StringValue_StringValue_Copy(a2, a1);
}
