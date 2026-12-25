// name: bnet::CustomData::ObjectValue::CopyInto  // src: GUESS (confidence: medium) (Calls vtable slot +0x28 on a1, then tail-calls bnet::CustomData::ObjectValue::ObjectValue_Copy(a2, a1))
// Calls vtable slot +0x28 on a1, then tail-calls sub_1414585a0(a2, a1).
extern "C" __int64 bnet_CustomData_ObjectValue_ObjectValue_Copy(__int64 a, __int64 b);  // 1414585a0

extern "C" __int64 sub_141459040(__int64 a1, __int64 a2) {
    (*(void (**)(void*))(*(char**)a1 + 0x28))((void*)a1);
    return bnet_CustomData_ObjectValue_ObjectValue_Copy(a2, a1);
}
