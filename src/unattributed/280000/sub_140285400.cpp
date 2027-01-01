// name: DoorLockpick::NotifyOfLockpick  // src: FO4_PDB (order: between 140285080 and 1402857c0; same size, bytes alike, no other candidate close; FO4 size 37, here 37)
// sub_140285400 -- forwards (p1,p2): r = sub_140285e20(p1); sub_140285ab0(r, &{p1,p2}).
extern "C" void* DoorLockpick_QEventSource(void* a);  // 140285e20
extern "C" void BSTEventSource_DoorLockpick_Event_Notify(void* obj, void* pair);  // 140285ab0

extern "C" void sub_140285400(void* key /* src: GUESS (medium) (passed to GetStaticArrayTriple) */, void* value /* src: GUESS (low) (only forwarded in the pair) */) {
    void* pair[2] = {key, value};  // pair is passed by address to the event source
    void* triple = DoorLockpick_QEventSource(key);  // src: GUESS (medium) (lookup result, passed as the event source obj)
    BSTEventSource_DoorLockpick_Event_Notify(triple, pair);
}
