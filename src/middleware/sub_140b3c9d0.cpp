// name: hkpCollisionAgent_CallSlot8  // src: GUESS (confidence: low) (vtable slot+0x40 tail-forwarder on *a2, shifting stack args (a7 -> 5th slot))
// sub_140b3c9d0: vtable slot+0x40 tail-forwarder on *a2, shifting stack args (a7 -> 5th slot)
typedef __int64(__fastcall* tgt_140b3c9d0_t)(void*, void*, void*, void*, void*);

extern "C" __int64 sub_140b3c9d0(void* unusedArg /* src: GUESS (low) */, void** agentEntry /* src: GUESS (medium) */, void* argFirst /* src: GUESS (low) */, void* argSecond /* src: GUESS (low) */, void* argThird /* src: GUESS (low) */, int a6, void* argFourth /* src: GUESS (low) */) {
    (void)unusedArg;
    (void)a6;
    void* obj = *agentEntry;
    tgt_140b3c9d0_t fn = *(tgt_140b3c9d0_t*)(*(char**)obj + 0x40);
    return fn(obj, argFirst, argSecond, argThird, argFourth);
}
