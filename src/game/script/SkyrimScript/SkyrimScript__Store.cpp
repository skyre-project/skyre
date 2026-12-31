// SkyrimScript__Store: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__Store.h
#include "types/BSStringPool__Entry.h"
#include "types/BSResource__Stream.h"
#include "types/Struct_1409ceeb0.h"
#include "types/SkyrimScript__Store.h"
#include "pex1_common.h"
#include "types/BSResource__ArchiveStream.h"
#include "global_names.h"  // global names
extern "C" char vtbl_14198cf18[];
extern "C" char vtbl_14198ceb0[];
extern "C" int DAT_1421a3cb8;
extern "C" char DAT_1421a3cb0[];
extern "C" void AtExit_BSFixedString_41290(void);  // 141741290
extern "C" int crt_sprintf_s_18990(char* buf, unsigned size, const char* fmt, ...);  // 140118990
extern "C" int BSResource_GetOrCreateBaseStream(const char* path, void* out, unsigned char flag, void* a4);  // 140ecec80

// sub_1409ce8f0  name: SkyrimScript::Store::~Store  // src: GUESS (confidence: medium) (installs Store vtable, closes if open, releases name and stream ref, then tail-calls base dtor sub_1)
// sub_1409ce8f0 -- SkyrimScript::Store destructor body: install the Store vtable; if still open do Close() inline (tag
// 0x14: clear stream flag bits 0x0E, stream vslot 2, drop the stream ref, name = Empty, isOpen = 0); release the name
// BSFixedString (+0x30) and any remaining stream reference (+0x28), reinstall the IStore vtable and tail-call the base
// destructor body sub_140ec1680.
void SkyrimScript__Store::Destruct_1409ce8f0() {
    SKD_FN(1409ce8f0);
    *(void**)this = vtbl_14198cf18;
    BSStringPool__Entry* name = (BSStringPool__Entry*)&this->relPath;  // src: GUESS (medium) name BSFixedString at +0x30
    if (this->hasOpenFile) {
        AutoMemContext tag(MC_VM_SYSTEM);  // src: GUESS (low) scope object for tag 0x14 Close path
        BSResource__ArchiveStream* stream = this->stream;  // src: GUESS (medium) stream reference at +0x28
        _m_prefetchw(&*(volatile long*)&stream->flags);
        {
            unsigned cur;  // src: GUESS (medium) current refcount snapshot for CAS loop
            do {
                cur = (volatile long)stream->flags;
            } while ((unsigned)_InterlockedCompareExchange(&*(volatile long*)&stream->flags, cur & 0xfffffff1u, cur) != cur);
        }
        stream->DoClose();
        RCObj* streamAfterClose = (RCObj*)this->stream;  // src: GUESS (medium) stream reference re-read after close
        if (streamAfterClose) {
            this->stream = nullptr;
            ReleaseRC(streamAfterClose);
        }
        if (BSFixedString_QEmptyString_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&BSFixedString_QEmptyString_guard);
            if (BSFixedString_QEmptyString_guard == -1) {
                BSFixedString_ctor_b1040(BSFixedString_QEmptyString_empty, InputEvent_QUserEvent_7eed0());  // GetGlobalBSFixedString
                crt_atexit((void*)AtExit_BSFixedString_41290);  // atexit
                crt_Init_thread_footer(&BSFixedString_QEmptyString_guard);
            }
        }
        BSFixedString_assign_b11e0(name, BSFixedString_QEmptyString_empty);  // BSFixedString::operator= (set to Empty)
        this->hasOpenFile = false;
    }
    BSFixedString_Release(name);  // BSFixedString::Release
    RCObj* remainingStream = (RCObj*)this->stream;  // src: GUESS (medium) remaining stream reference to drop
    if (remainingStream) ReleaseRC(remainingStream);
    *(void**)this = vtbl_14198ceb0;
    this->Destruct();  // BSStorage::~BSStorage (base dtor body)
}

// sub_1409ceac0  name: SkyrimScript::Store::Open  // src: LE_MAP (?Open@Store@SkyrimScript@@UAE_NPBD@Z, matched by vtable slot 0x6 of SkyrimScript::Store)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409ceac0 -- SkyrimScript::Store vslot 6: Open(name) -> ok byte (+0x39). Already open -> returns ok. Otherwise under
// allocation tag 0x14: path = sprintf_s("%s%s%s", "Scripts/", name, ".pex"); BSResource open sub_140ecec80(path, &stream
// (+0x28), 0, 0) == 0 -> set stream flag bits 0x0E, stream vslot 1 (DoOpen) == 0 -> take the stream's name (vslot 10 writes a
// handle; empty name on failure) into +0x30, isOpen = ok = 1, position = 0. On any failure ok = 0 and the stream ref dropped.
unsigned int SkyrimScript__Store::Open_1409ceac0(const char* name) {
    SKD_FN(1409ceac0);
    if (!*(char*)&this->hasOpenFile) {
        AutoMemContext tag(MC_VM_SYSTEM);
        char buf[0x104];
        crt_sprintf_s_18990(buf, 0x104, "%s%s%s", "Scripts/", name, ".pex");
        if (!BSResource_GetOrCreateBaseStream(buf, &this->stream, 0, 0)) {
            BSResource__ArchiveStream* s = this->stream;
            _m_prefetchw(&*(volatile long*)&s->flags);
            {
                unsigned cur;
                do {
                    cur = (volatile long)s->flags;
                } while ((unsigned)_InterlockedCompareExchange(&*(volatile long*)&s->flags, cur | 0xe, cur) != cur);
            }
            if (!((int (*)(void*))(*(const BSResource__ArchiveStream_vtbl**)s)->DoOpen)(s)) {
                FS0 nm;
                RCObj* streamObject = (RCObj*)this->stream;
                if (((bool (*)(void*, void*))(*(const BSResource__Stream_vtbl**)streamObject)->DoGetName)(streamObject, &nm.p)) {  // class: RECORDED (receiver seen in the original game)
                    FST t;
                    BSFixedString_ctor_b1040(&t.p, &nm.p);
                    BSFixedString_assign_b11e0(&this->relPath, &t.p);
                } else {
                    FST t;
                    BSFixedString_ctor_b1040(&t.p, InputEvent_QUserEvent_7eed0());
                    BSFixedString_assign_b11e0(&this->relPath, &t.p);
                }
                *(unsigned short*)&this->hasOpenFile = 0x101;  // src: GUESS (confidence: medium) (read off the code: member unsigned short*)
                this->filePosition = 0;
            }
        }
        if (!*(char*)&this->hasOpenFile) {
            *(char*)&this->fileIsGood = 0;
            RCObj* t = (RCObj*)this->stream;
            if (t) {
                this->stream = nullptr;
                ReleaseRC(t);
            }
        }
    }
    return (unsigned int)(bool)(*(char*)&this->fileIsGood);
}

// sub_1409ceca0  name: SkyrimScript::Store::Close  // src: LE_MAP (?Close@Store@SkyrimScript@@UAEXXZ, matched by vtable slot 0x7 of SkyrimScript::Store)
// sub_1409ceca0 -- SkyrimScript::Store vslot 7: Close(). If open: under allocation tag 0x14 clear the stream's flag bits
// 0x0E and call its vslot 2 (DoClose), drop the stream reference (+0x28; last release -> deleting dtor), assign the
// empty BSFixedString to the name (+0x30; function-local static copy of Empty()) and clear isOpen (+0x38).
void SkyrimScript__Store::Close() {
    SKD_FN(1409ceca0);
    if (this->hasOpenFile) {
        AutoMemContext tag(MC_VM_SYSTEM);  // src: GUESS (low) (allocation tag scope guard)
        BSResource__ArchiveStream* streamObj = this->stream;  // src: GUESS (medium) (the open stream object)
        _m_prefetchw(&*(volatile long*)&streamObj->flags);
        {
            unsigned cur;  // src: GUESS (low) (current refcount snapshot for CAS loop)
            do {
                cur = (volatile long)streamObj->flags;
            } while ((unsigned)_InterlockedCompareExchange(&*(volatile long*)&streamObj->flags, cur & 0xfffffff1u, cur) != cur);
        }
        streamObj->DoClose();
        RCObj* heldStream = (RCObj*)this->stream;  // src: GUESS (medium) (reference to release)
        if (heldStream) {
            this->stream = nullptr;
            ReleaseRC(heldStream);
        }
        if (BSFixedString_QEmptyString_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&BSFixedString_QEmptyString_guard);
            if (BSFixedString_QEmptyString_guard == -1) {
                BSFixedString_ctor_b1040(BSFixedString_QEmptyString_empty, InputEvent_QUserEvent_7eed0());
                crt_atexit((void*)AtExit_BSFixedString_41290);
                crt_Init_thread_footer(&BSFixedString_QEmptyString_guard);
            }
        }
        BSFixedString_assign_b11e0(&this->relPath, BSFixedString_QEmptyString_empty);
        this->hasOpenFile = false;
    }
}

// sub_1409cede0  name: SkyrimScript::Store::GetIsEOS  // src: LE_MAP (?GetIsEOS@Store@SkyrimScript@@UBE_NXZ, matched by vtable slot 0xb of SkyrimScript::Store)
// sub_1409cede0 -- SkyrimScript::Store vslot 11: "at end of file / not usable". True when the store is not open (vslot 9),
// not ok (vslot 10), or the u64 position (+0x20) equals the stream's size (u32 at stream+8, stream at +0x28).
// body: MUDCRAB (unmapped/support/Obj9cede0.cpp)
bool SkyrimScript__Store::IsAtEnd() {
    SKD_FN(1409cede0);
    if (this->GetIsOpen()) {
        if (this->GetIsGood() && this->filePosition != this->stream->totalSize)
            return false;
    }
    return true;
}

// sub_1409cee30  name: SkyrimScript::Store::GetSize  // src: LE_MAP (?GetSize@Store@SkyrimScript@@UBEIXZ, matched by vtable slot 0x1 of SkyrimScript::Store)
// sub_1409cee30 -- SkyrimScript::Store vslot 1: size. Open+ok -> u32 at stream+8 (stream at +0x28), else 0.
uint64_t SkyrimScript__Store::GetSize() {
    SKD_FN(1409cee30);
    // vslots 9 and 10 are the open-file and file-good checks
    typedef bool (*Fn)(void*);
    if (this->GetIsOpen() && this->GetIsGood())
        return this->stream->totalSize;
    return 0;
}

// sub_1409cee70  name: SkyrimScript::Store::GetPosition  // src: LE_MAP (?GetPosition@Store@SkyrimScript@@UBEIXZ, matched by vtable slot 0x2 of SkyrimScript::Store)
// sub_1409cee70 -- SkyrimScript::Store vslot 2: tell. Open+ok -> low dword of the position (+0x20), else 0xFFFFFFFF.
unsigned SkyrimScript__Store::Tell() {
    SKD_FN(1409cee70);
    typedef bool (*Fn)(void*);
    if (this->GetIsOpen() && this->GetIsGood())
        return *(unsigned*)((char*)this + 0x20);
    return 0xFFFFFFFFu;
}

// sub_1409ceeb0  name: SkyrimScript::Store::Seek  // src: LE_MAP (?Seek@Store@SkyrimScript@@UBE?AW4ErrorCode@BSStorage@@HW4SeekMode@4@@Z, matched by vtable slot 0x3 of SkyrimScript::Store)
// sub_1409ceeb0 -- SkyrimScript::Store vslot 3: Seek(off, whence). Usable store (open, ok, not at EOF) -> forwards to the
// stream's vslot 8 (+0x40) as (stream, (i64)off, whence 0/1/2 with anything else mapped to 1, &position);
// returns 0 when that call fails, 1 otherwise (also when the store is unusable).
uint32_t SkyrimScript__Store::Seek(int off /* src: GUESS (medium) */, int whence /* src: GUESS (medium) */) {
    SKD_FN(1409ceeb0);
    typedef bool (*Fn)(void*);
    int ok = 1;  // src: GUESS (medium)
    if (this->GetIsOpen() && this->GetIsGood() && !((Fn)(*(void***)this)[11])(this)) {
        long long seekMode = 1;  // src: GUESS (medium)
        if (whence) {
            if (whence == 2) seekMode = 2;
        } else {
            seekMode = 0;
        }
        BSResource__ArchiveStream* stream = this->stream;
        typedef unsigned (*SeekFn)(void*, long long, long long, void*);
        unsigned seekResult = ((SeekFn)(*(void***)stream)[8])(stream, off, seekMode, &this->filePosition);  // src: GUESS (medium)
        ok = seekResult ? ok : 0;
    }
    return ok;  // src: GUESS (low)
}

// sub_1409cef50  name: SkyrimScript::Store::Read  // src: LE_MAP (?Read@Store@SkyrimScript@@UBE?AW4ErrorCode@BSStorage@@IQAE@Z, matched by vtable slot 0x4 of SkyrimScript::Store)
// sub_1409cef50 -- SkyrimScript::Store vslot 4: Read(n, dst) -> 0 on success (true = failure/short read). Zeroes dst, then
// loops over the stream's vslot 6 (+0x30 Read(dst, n, &got)) until n bytes are in or the store reports EOF (vslot 11);
// a failed read (or a stream flagged bit0 at +0x10) clears the ok byte (+0x39); position (+0x20) advances by bytes read.
uint32_t SkyrimScript__Store::Read(unsigned n /* src: GUESS (high) */, void* dst /* src: GUESS (high) */) {
    SKD_FN(1409cef50);
    typedef bool (*Fn)(void*);
    if (!n) return false;
    unsigned long long left = n;  // src: GUESS (high) bytes still to read
    crt_memset(dst, 0, n);
    // vslot 11: EOF check before the first read
    if (((Fn)(*(const SkyrimScript__Store_vtbl**)this)->GetIsEOS)(this)) return true;
    unsigned long long done = 0;  // src: GUESS (high) bytes read so far
    do {
        BSResource__ArchiveStream* stream = this->stream;
        unsigned long long got = 0;  // src: GUESS (high) bytes returned by the stream read
        if ((*(char*)&stream->flags & 1) != 0) {
            got = 0;
            this->fileIsGood = false;
        } else {
            typedef unsigned (*RdFn)(void*, void*, unsigned long long, unsigned long long*);
            bool failed = ((RdFn)(*(const BSResource__Stream_vtbl**)stream)->DoRead)(stream, ((char*)dst) + done, left, &got) != 0;  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
            if (failed) this->fileIsGood = false;
        }
        this->filePosition += got;
        done += got;
        left -= got;
    } while (left && !((Fn)(*(const SkyrimScript__Store_vtbl**)this)->GetIsEOS)(this));
    // vslot 10: final ok check; a short read also counts as failure
    return !this->GetIsGood() || left;
}

// sub_1409cf0a0  name: SkyrimScript::Store::`scalar deleting destructor'  // src: LE_MAP (??_GStore@SkyrimScript@@UAEPAXI@Z, matched by vtable slot 0x0 of SkyrimScript::Store)
// sub_1409cf0a0 -- SkyrimScript::Store vslot 0: scalar deleting destructor (flags bit0 = free the 0x40-byte object).
SkyrimScript__Store* SkyrimScript__Store::Destruct_1409cf0a0(unsigned flags) {
    SKD_FN(1409cf0a0);
    this->Destruct_1409ce8f0();
    if (flags & 1) operator_delete_sized(this, 0x40);
    return this;
}

// sub_1409cf0e0  name: SkyrimScript::Store::GetIsGood  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of BSScript::IStore; the LE vtables of the classes with this slot have it there)
unsigned int SkyrimScript__Store::GetIsGood_1409cf0e0() {
    SKD_FN(1409cf0e0);
    return this->fileIsGood;
}

// sub_1409cf0f0  name: SkyrimScript::Store::GetIsOpen  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of BSScript::IStore; the LE vtables of the classes with this slot have it there)
unsigned int SkyrimScript__Store::GetIsOpen_1409cf0f0() {
    SKD_FN(1409cf0f0);
    return this->hasOpenFile;
}
