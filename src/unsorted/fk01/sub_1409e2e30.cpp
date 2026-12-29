// name: RegisterScriptEventSinks  // src: GUESS (confidence: medium) (fetches the ScriptEventSourceHolder singleton before each of 47 sink registrations on a1's subobject)
// sub_1409e2e30: registers 47 BSTEventSink subobjects of a1 with ScriptEventSourceHolder
#include "types/ScriptEventSourceHolder.h"
#include <stdint.h>

namespace {
// Struct_1409e2e30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e2e30_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x8];           // 68  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x8];           // 78  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x10];          // 88  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
    unsigned char unkA8[0x8];           // A8  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x8];           // B0  src: SHAPE (embedded object: address only)
    unsigned char unkB8[0x8];           // B8  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x8];           // C0  src: SHAPE (embedded object: address only)
    unsigned char unkC8[0x8];           // C8  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0x8];           // D0  src: SHAPE (embedded object: address only)
    unsigned char unkD8[0x8];           // D8  src: SHAPE (embedded object: address only)
    unsigned char unkE0[0x8];           // E0  src: SHAPE (embedded object: address only)
    unsigned char unkE8[0x8];           // E8  src: SHAPE (embedded object: address only)
    unsigned char unkF0[0x8];           // F0  src: SHAPE (embedded object: address only)
    unsigned char unkF8[0x8];           // F8  src: SHAPE (embedded object: address only)
    unsigned char unk100[0x8];          // 100  src: SHAPE (embedded object: address only)
    unsigned char unk108[0x8];          // 108  src: SHAPE (embedded object: address only)
    unsigned char unk110[0x8];          // 110  src: SHAPE (embedded object: address only)
    unsigned char unk118[0x8];          // 118  src: SHAPE (embedded object: address only)
    unsigned char unk120[0x8];          // 120  src: SHAPE (embedded object: address only)
    unsigned char unk128[0x8];          // 128  src: SHAPE (embedded object: address only)
    unsigned char unk130[0x8];          // 130  src: SHAPE (embedded object: address only)
    unsigned char unk138[0x8];          // 138  src: SHAPE (embedded object: address only)
    unsigned char unk140[0x8];          // 140  src: SHAPE (embedded object: address only)
    unsigned char unk148[0x8];          // 148  src: SHAPE (embedded object: address only)
    unsigned char unk150[0x8];          // 150  src: SHAPE (embedded object: address only)
    unsigned char unk158[0x8];          // 158  src: SHAPE (embedded object: address only)
    unsigned char unk160[0x8];          // 160  src: SHAPE (embedded object: address only)
    unsigned char unk168[0x8];          // 168  src: SHAPE (embedded object: address only)
    unsigned char unk170[0x8];          // 170  src: SHAPE (embedded object: address only)
    unsigned char unk178[0x18];         // 178  src: SHAPE (embedded object: address only)
    unsigned char unk190[0x8];          // 190  src: SHAPE (embedded object: address only)
    unsigned char unk198[0x8];          // 198  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409e2e30_a1) == 0x1A0, "Struct_1409e2e30_a1 layout");
}

namespace {
// Struct_1409e2e30_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e2e30_h {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x58];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x58];          // B0  src: SHAPE (embedded object: address only)
    unsigned char unk108[0x58];         // 108  src: SHAPE (embedded object: address only)
    unsigned char unk160[0x58];         // 160  src: SHAPE (embedded object: address only)
    unsigned char unk1B8[0x58];         // 1B8  src: SHAPE (embedded object: address only)
    unsigned char unk210[0xB0];         // 210  src: SHAPE (embedded object: address only)
    unsigned char unk2C0[0x58];         // 2C0  src: SHAPE (embedded object: address only)
    unsigned char unk318[0x58];         // 318  src: SHAPE (embedded object: address only)
    unsigned char unk370[0x58];         // 370  src: SHAPE (embedded object: address only)
    unsigned char unk3C8[0x58];         // 3C8  src: SHAPE (embedded object: address only)
    unsigned char unk420[0x58];         // 420  src: SHAPE (embedded object: address only)
    unsigned char unk478[0x58];         // 478  src: SHAPE (embedded object: address only)
    unsigned char unk4D0[0x58];         // 4D0  src: SHAPE (embedded object: address only)
    unsigned char unk528[0x58];         // 528  src: SHAPE (embedded object: address only)
    unsigned char unk580[0x58];         // 580  src: SHAPE (embedded object: address only)
    unsigned char unk5D8[0xB0];         // 5D8  src: SHAPE (embedded object: address only)
    unsigned char unk688[0x58];         // 688  src: SHAPE (embedded object: address only)
    unsigned char unk6E0[0x58];         // 6E0  src: SHAPE (embedded object: address only)
    unsigned char unk738[0x58];         // 738  src: SHAPE (embedded object: address only)
    unsigned char unk790[0x58];         // 790  src: SHAPE (embedded object: address only)
    unsigned char unk7E8[0x58];         // 7E8  src: SHAPE (embedded object: address only)
    unsigned char unk840[0x58];         // 840  src: SHAPE (embedded object: address only)
    unsigned char unk898[0x58];         // 898  src: SHAPE (embedded object: address only)
    unsigned char unk8F0[0x58];         // 8F0  src: SHAPE (embedded object: address only)
    unsigned char unk948[0x58];         // 948  src: SHAPE (embedded object: address only)
    unsigned char unk9A0[0x58];         // 9A0  src: SHAPE (embedded object: address only)
    unsigned char unk9F8[0x58];         // 9F8  src: SHAPE (embedded object: address only)
    unsigned char unkA50[0x108];        // A50  src: SHAPE (embedded object: address only)
    unsigned char unkB58[0x58];         // B58  src: SHAPE (embedded object: address only)
    unsigned char unkBB0[0x58];         // BB0  src: SHAPE (embedded object: address only)
    unsigned char unkC08[0x58];         // C08  src: SHAPE (embedded object: address only)
    unsigned char unkC60[0x58];         // C60  src: SHAPE (embedded object: address only)
    unsigned char unkCB8[0x58];         // CB8  src: SHAPE (embedded object: address only)
    unsigned char unkD10[0x58];         // D10  src: SHAPE (embedded object: address only)
    unsigned char unkD68[0x58];         // D68  src: SHAPE (embedded object: address only)
    unsigned char unkDC0[0x58];         // DC0  src: SHAPE (embedded object: address only)
    unsigned char unkE18[0x58];         // E18  src: SHAPE (embedded object: address only)
    unsigned char unkE70[0x58];         // E70  src: SHAPE (embedded object: address only)
    unsigned char unkEC8[0x58];         // EC8  src: SHAPE (embedded object: address only)
    unsigned char unkF20[0x58];         // F20  src: SHAPE (embedded object: address only)
    unsigned char unkF78[0x58];         // F78  src: SHAPE (embedded object: address only)
    unsigned char unkFD0[0x58];         // FD0  src: SHAPE (embedded object: address only)
    unsigned char unk1028[0x58];        // 1028  src: SHAPE (embedded object: address only)
    unsigned char unk1080[0x58];        // 1080  src: SHAPE (embedded object: address only)
    unsigned char unk10D8[0x108];       // 10D8  src: SHAPE (embedded object: address only)
    unsigned char unk11E0[0x58];        // 11E0  src: SHAPE (embedded object: address only)
    unsigned char unk1238[0x8];         // 1238  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409e2e30_h) == 0x1240, "Struct_1409e2e30_h layout");
}

extern "C" void BSTEventSource_RemoveListener(char* self, void* p);  // 140485830
extern "C" void BSTEventSource_RemoveSink_0b2e0(char* self, void* p);  // 14060b2e0
extern "C" void sub_1407749c0(char* self, unsigned long long key);
extern "C" void BSTEventSource_UnregisterSink_b5680(char* self, void* p);  // 1407b5680
extern "C" void sub_1409f7730(char* self, long long entry);
extern "C" void sub_1409f78b0(char* self, long long entry);
extern "C" void sub_1409f7a30(char* self, long long entry);
extern "C" void sub_1409f7bb0(char* self, __int64 item);
extern "C" void sub_1409f7d30(char* self, long long item);
extern "C" void sub_1409f7eb0(char* self, long long entry);
extern "C" void sub_1409f8030(char* self, void* entry);
extern "C" void sub_1409f81b0(char* self, long long entry);
extern "C" void sub_1409f8330(char* self, long long entry);
extern "C" void sub_1409f84b0(char* self, long long entry);
extern "C" void sub_1409f8630(char* self, long long entry);
extern "C" void sub_1409f87b0(char* self, long long entry);
extern "C" void sub_1409f8930(char* self, long long entry);
extern "C" void sub_1409f8ab0(char* self, long long entry);
extern "C" void sub_1409f8c30(char* self, long long entry);
extern "C" void sub_1409f8db0(char* self, long long entry);
extern "C" void sub_1409f90b0(char* self, long long entry);
extern "C" void UnregisterEntry(char* self, long long entry);  // 1409f9230
extern "C" void sub_1409f93b0(char* self, long long target);
extern "C" void Container_RemoveEntry(char* self, long long entry);  // 1409f9530
extern "C" void sub_1409f96b0(long long self, long long ptr);
extern "C" void sub_1409f9830(char* self, long long entry);
extern "C" void sub_1409f99b0(char* self, long long entry);
extern "C" void sub_1409f9b30(char* self, unsigned long long target);
extern "C" void sub_1409f9cb0(char* self, long long entry);
extern "C" void sub_1409f9e30(char* self, long long entry);
extern "C" void sub_1409f9fb0(char* self, long long entry);
extern "C" void sub_1409fa130(char* self, long long entry);
extern "C" void sub_1409fa2b0(char* self, long long entry);
extern "C" void sub_1409fa430(char* self, long long entry);
extern "C" void sub_1409fa5b0(long long owner, long long entry);
extern "C" void sub_1409fa730(char* self, long long entry);
extern "C" void TrackedArray_Remove(char* self, long long entry);  // 1409fa8b0
extern "C" void sub_1409faa30(void* objp, long long item);
extern "C" void sub_1409fabb0(char* self, unsigned long long target);
extern "C" void sub_1409fad30(char* self, long long entry);
extern "C" void sub_1409faeb0(char* self, long long entry);
extern "C" void sub_1409fb030(char* self, long long entry);
extern "C" void sub_1409fb1b0(char* self, long long item);
extern "C" void sub_1409fb330(char* self, void* item);
extern "C" void sub_1409fb4b0(char* self, long long entry);
extern "C" void sub_1409fb630(char* self, long long elem);
extern "C" void sub_1409fb7b0(char* self, long long entry);

extern "C" void sub_1409e2e30(Struct_1409e2e30_a1* sinkTable /* src: GUESS (medium) */) {
    Struct_1409e2e30_h* h;
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f7730((char*)&h->unk58, sinkTable ? (long long)&sinkTable->unk10 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f78b0((char*)&h->unkB0, sinkTable ? (long long)&sinkTable->unk18 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f7a30((char*)&h->unk108, sinkTable ? (long long)&sinkTable->unk20 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f7bb0((char*)&h->unk160, sinkTable ? (__int64)&sinkTable->unk28 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f7d30((char*)&h->unk1B8, sinkTable ? (long long)&sinkTable->unk30 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f7eb0((char*)&h->unk210, sinkTable ? (long long)&sinkTable->unk38 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f8030((char*)&h->unk2C0, sinkTable ? (void*)&sinkTable->unk40 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f81b0((char*)&h->unk318, sinkTable ? (long long)&sinkTable->unk48 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f8330((char*)&h->unk370, sinkTable ? (long long)&sinkTable->unk50 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f84b0((char*)&h->unk3C8, sinkTable ? (long long)&sinkTable->unk58 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f8630((char*)&h->unk420, sinkTable ? (long long)&sinkTable->unk60 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f87b0((char*)&h->unk478, sinkTable ? (long long)&sinkTable->unk68 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f8ab0((char*)&h->unk4D0, sinkTable ? (long long)&sinkTable->unk70 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    BSTEventSource_UnregisterSink_b5680((char*)&h->unk528, sinkTable ? (void*)&sinkTable->unk78 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f8c30((char*)&h->unk580, sinkTable ? (long long)&sinkTable->unk80 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f8db0((char*)&h->unk5D8, sinkTable ? (long long)&sinkTable->unk88 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    BSTEventSource_RemoveSink_0b2e0((char*)&h->unk688, sinkTable ? (void*)&sinkTable->unk98 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f90b0((char*)&h->unk6E0, sinkTable ? (long long)&sinkTable->unkA0 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    UnregisterEntry((char*)&h->unk738, sinkTable ? (long long)&sinkTable->unkA8 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f93b0((char*)&h->unk790, sinkTable ? (long long)&sinkTable->unkB0 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    Container_RemoveEntry((char*)&h->unk7E8, sinkTable ? (long long)&sinkTable->unkB8 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f96b0((long long)&h->unk840, sinkTable ? (long long)&sinkTable->unkC0 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f9830((char*)&h->unk898, sinkTable ? (long long)&sinkTable->unkC8 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f99b0((char*)&h->unk8F0, sinkTable ? (long long)&sinkTable->unkD0 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f9b30((char*)&h->unk948, sinkTable ? (unsigned long long)&sinkTable->unkD8 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f9cb0((char*)&h->unk9A0, sinkTable ? (long long)&sinkTable->unkE0 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f9fb0((char*)&h->unk9F8, sinkTable ? (long long)&sinkTable->unkE8 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409fa130((char*)&h->unkA50, sinkTable ? (long long)&sinkTable->unkF0 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409fa2b0((char*)&h->unkB58, sinkTable ? (long long)&sinkTable->unkF8 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409fa430((char*)&h->unkBB0, sinkTable ? (long long)&sinkTable->unk100 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409fa730((char*)&h->unkC08, sinkTable ? (long long)&sinkTable->unk108 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409fa5b0((long long)&h->unkC60, sinkTable ? (long long)&sinkTable->unk110 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    TrackedArray_Remove((char*)&h->unkCB8, sinkTable ? (long long)&sinkTable->unk118 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409faa30(&h->unkD10, sinkTable ? (long long)&sinkTable->unk120 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409fabb0((char*)&h->unkD68, sinkTable ? (unsigned long long)&sinkTable->unk128 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409fad30((char*)&h->unkDC0, sinkTable ? (long long)&sinkTable->unk130 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    BSTEventSource_RemoveListener((char*)&h->unkE18, sinkTable ? (void*)&sinkTable->unk138 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409fb030((char*)&h->unkEC8, sinkTable ? (long long)&sinkTable->unk140 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1407749c0((char*)&h->unkF20, sinkTable ? (unsigned long long)&sinkTable->unk148 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409fb1b0((char*)&h->unkF78, sinkTable ? (long long)&sinkTable->unk150 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409fb4b0((char*)&h->unkFD0, sinkTable ? (long long)&sinkTable->unk158 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409fb330((char*)&h->unk1028, sinkTable ? (void*)&sinkTable->unk160 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409fb630((char*)&h->unk1080, sinkTable ? (long long)&sinkTable->unk168 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409fb7b0((char*)&h->unk10D8, sinkTable ? (long long)&sinkTable->unk170 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409faeb0((char*)&h->unk11E0, sinkTable ? (long long)&sinkTable->unk178 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f9e30((char*)&h->unkE70, sinkTable ? (long long)&sinkTable->unk190 : 0);
    h = (Struct_1409e2e30_h*)ScriptEventSourceHolder::GetSingleton();
    sub_1409f8930((char*)&h->unk1238, sinkTable ? (long long)&sinkTable->unk198 : 0);
}
