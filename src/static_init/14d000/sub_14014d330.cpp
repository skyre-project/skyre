// name: EffectSettingCollection::RemoveEffect  // src: FO4_PDB (order: between 14014d160 and 14014d420; position, no other candidate close, 2 direct neighbours paired; FO4 size 297, here 228)
// sub_14014d330 -- remove `key` from a global singly-linked registry (head embedded in the global:
// key at DAT_142076650, next at DAT_142076658): unlink the node, reset it (sub_14014c970) and free its
// 16 bytes.
extern "C" long long DAT_142076650;
extern "C" long long* DAT_142076658;
extern "C" void BSSimpleList_Clear_4c970(long long* self, void (*cb)(void*, void*), void* arg);  // 14014c970
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" void sub_14014d330(long long key) {
  long long* head = DAT_142076658;
  if (key != 0 && (head != 0 || DAT_142076650 != 0)) {
    long long* prev = &DAT_142076650;
    long long* cur = &DAT_142076650;
    while (*cur != key) {
      long long* nx = cur + 1;
      prev = cur;
      cur = (long long*)*nx;
      if (cur == 0) return;
    }
    if (cur == &DAT_142076650) {
      if (head == 0) {
        DAT_142076650 = 0;
        return;
      }
      DAT_142076650 = *head;
      cur = head + 1;
      DAT_142076658 = (long long*)head[1];
      *cur = 0;
      BSSimpleList_Clear_4c970(head, 0, 0);
      cur = head;
    } else {
      prev[1] = cur[1];
      cur[1] = 0;
      BSSimpleList_Clear_4c970(cur, 0, 0);
    }
    operator_delete_sized(cur, 0x10);
  }
}
