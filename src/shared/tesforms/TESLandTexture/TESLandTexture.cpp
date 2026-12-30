// TESLandTexture: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESLandTexture.h
#include "types/BSTextureSet.h"
#include "types/BGSMaterialType.h"
#include "types/TESLandTexture.h"
#include <stdint.h>
#include <string.h>
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <stddef.h>
#include <intrin.h>
#include "types/BGSTextureSet.h"
#include "types/QueuedFile.h"
#include "types/NiRefObject.h"
#include <windows.h>

namespace {
// Struct_1402b6780_a0: the fields this code uses; src: SHAPE (2 accesses, used as TESLandTexture by the code it comes from or goes to, field names from there)
struct Struct_1402b6780_a0 {
    unsigned char _pad_0[0x28];
    unsigned short havokData;  // 28  src: GUESS (low) (field of TESLandTexture)
    unsigned char _pad_2A[0xE];
    signed char specularExponent;  // 38
};
}

namespace {
// Struct_1402b6cc0_a0: the fields this code uses; src: SHAPE (17 accesses, class not known)
struct Struct_1402b6cc0_a0 {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1402b6cc0_textureSetForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402b6cc0_textureSetForm {
    unsigned char _pad_0[0x1A];
    unsigned char formType[0x16];          // 1A  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char bsTextureSet[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1402b6cc0_textureSetForm) == 0x38, "Struct_1402b6cc0_textureSetForm layout");
}

namespace {
// Struct_1402b6cc0_textureSet: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402b6cc0_textureSet {
    unsigned char _pad_0[0x30];
    unsigned char bsTextureSet[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1402b6cc0_textureSet) == 0x38, "Struct_1402b6cc0_textureSet layout");
}
// Opaque_1402b74e0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402b74e0_arg;
extern "C" void TESForm_SetInitialized(void*, bool);  // 1401e60b0
extern "C" char vtbl_1418211b0[];
typedef uint64_t u64;
typedef void (*DelFn)(void*, void*);
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void ClearSinglyLinkedList_b74e0(u64* list, void* del, Opaque_1402b74e0_arg* arg);
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
struct ListNode {
    u64 item;
    ListNode* next;
    ~ListNode() noexcept { ClearSinglyLinkedList_b74e0(&item, nullptr, nullptr); }
    static void operator delete(void* p, size_t) noexcept { operator_delete_sized((__int64)p); }
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, long long ctx);  // 1401e6d00
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope_1402b6cc0 {
    unsigned* slot;
    unsigned saved;
    __forceinline TagScope_1402b6cc0() {
        slot = (unsigned*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x768);
        saved = *slot;
        *slot = 0x65;
    }
    __forceinline ~TagScope_1402b6cc0() { *slot = saved; }
};
}
extern "C" void BGSTextureSet_QueueTextureSet(BGSTextureSet* self, unsigned id, QueuedFile* extra, unsigned char flag);  // 14032dad0
extern "C" void* TESForm_dtor_e3350(void** self);  // 1401e3350
extern "C" void* sub_1402b7320(void* chainHead);
namespace {
struct Base {
    void* vftbl;
    char pad[0x38];
    ~Base() noexcept { TESForm_dtor_e3350(&vftbl); }
};
struct Node {
    uint64_t item;
    Node* next;
    ~Node() noexcept { sub_1402b7320(this); }
    static void operator delete(void* p, size_t) noexcept { operator_delete_sized((__int64)p); }
};
struct TESLandTexture_1402b73e0 : Base {
    Node list;
    ~TESLandTexture_1402b73e0() noexcept {
        vftbl = vtbl_1418211b0;
        unsigned* tag = &core1_tlsAllocTag;
        unsigned old = *tag;
        *tag = 0x65;
        for (Node* i = list.next; i; list.next = i) {
            Node** pnext = &i->next;
            i = *pnext;
            *pnext = nullptr;
            delete list.next;
        }
        list.item = 0;
        *tag = old;
    }
    static void operator delete(void* p, size_t) noexcept { operator_delete_sized((__int64)p); }
};
}
namespace {
struct Struct_1402b7280_texture {  // TESLandTexture; its havokData is two percentages in one byte each  src: SHAPE
    unsigned char _pad_0[0x28];
    uint8_t friction;                   // 28  src: GUESS (medium)
    uint8_t restitution;                // 29  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b7280_texture) == 0x2A, "TESLandTexture prefix layout");
}
namespace {
struct Struct_1402b72b0_texture {  // TESLandTexture; its havokData is two percentages in one byte each  src: SHAPE
    unsigned char _pad_0[0x28];
    uint8_t friction;                   // 28  src: GUESS (medium)
    uint8_t restitution;                // 29  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402b72b0_texture) == 0x2A, "TESLandTexture prefix layout");
}

// sub_1402b6780  name: TESLandTexture::TESLandTexture  // src: LE_MAP (??0TESLandTexture@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402b6780 -- TESLandTexture ctor.
TESLandTexture* TESLandTexture::Construct() {
    SKD_FN(1402b6780);
    this->TESForm::Construct();
    *((void**)this) = vtbl_1418211b0;
    this->textureGrassList.item = nullptr;
    this->textureGrassList.next = nullptr;
    *(&this->formType) = 0x14;
    TESForm_SetInitialized(this, true);
    this->textureSet = nullptr;
    ((Struct_1402b6780_a0*)((void**)this))->havokData = 0x1e1e;
    this->materialType = nullptr;
    ((Struct_1402b6780_a0*)((void**)this))->specularExponent = 0x1e;
    this->shaderTextureIndex = 0;
    return this;
}

// sub_1402b68d0  name: TESLandTexture::InitializeData  // src: COMMONLIB (vtable slot 0x4: void InitializeData() override)
// sub_1402b68d0: initializes fields at +0x20..+0x3C and returns 0
void TESLandTexture::InitializeData() {
    SKD_FN(1402b68d0);
    *(uint16_t*)&this->havokData = 0x1E1E;
    this->textureSet = nullptr;
    this->materialType = nullptr;
    this->shaderTextureIndex = 0;
    this->specularExponent = 0x1E;
    return;
}

// sub_1402b68f0  name: TESLandTexture::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_1402b68f0: clears the BSSimpleList<TESGrass*> on TESLandTexture (+0x40)
void TESLandTexture::ClearData() {
    SKD_FN(1402b68f0);
    TagScope tagScope(0x65);  // src: GUESS (low) -- allocation tag held while freeing nodes
    // The list head is embedded in the object at textureGrassList (+0x40).
    ListNode* listHead = (ListNode*)&this->textureGrassList;  // src: GUESS (medium)
    for (ListNode* node = listHead->next; node; listHead->next = node) {  // src: GUESS (low)
        ListNode** nextSlot = &node->next;  // src: GUESS (low)
        node = *nextSlot;
        *nextSlot = nullptr;
        delete listHead->next;
    }
    listHead->item = 0;
}

// sub_1402b6cc0  name: TESLandTexture::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1402b6cc0: TLS-tagged teardown of a1's 0x40 link tree and 0x20/0x30 slots, then sub_1401e60b0(a1,1).
__int64 TESLandTexture::InitItemImpl_1402b6cc0() {
    SKD_FN(1402b6cc0);
    TagScope_1402b6cc0 tag;
    unsigned formKey;  // src: GUESS (medium) (key passed to AddCompileIndex and lookup)
    __int64 retval = this->formFlags >> 3;  // src: GUESS (low) (return value of the teardown)
    if ((this->formFlags & 8) == 0) {
        __int64* linkNode = (__int64*)&this->textureGrassList;  // src: GUESS (medium) (walks the 0x40 link tree)
        __int64* prevLinkNode = 0;  // src: GUESS (medium) (last node kept after a successful resolve)
        if (linkNode) {
            do {
                __int64* childNode;  // src: GUESS (low)
                __int64* walkNode;  // src: GUESS (low)
                __int64* trailNode;  // src: GUESS (low)
                __int64* detachedNode;  // src: GUESS (low)
                TESFile* ctxFile;  // src: GUESS (low) (context from sub_1401e5ae0)
                TESForm* resolvedForm;  // src: GUESS (medium) (form found by key; type byte at +0x1A)
                if (!((Struct_1402b6cc0_a0*)linkNode)->next && !*linkNode)
                    break;
                formKey = *(unsigned*)linkNode;
                ctxFile = TESForm_GetFile(this, -1);
                TESForm_AddCompileIndex(&formKey, (long long)ctxFile);
                resolvedForm = TESForm_GetFormByNumericID(formKey);
                if (resolvedForm && (char)resolvedForm->formType == 0x25) {
                    *linkNode = (__int64)resolvedForm;
                    prevLinkNode = linkNode;
                    linkNode = (__int64*)((Struct_1402b6cc0_a0*)linkNode)->next;
                } else if (prevLinkNode) {
                    if (formKey) {
                        childNode = (__int64*)((Struct_1402b6cc0_a0*)prevLinkNode)->next;
                        if (childNode || *prevLinkNode) {
                            walkNode = prevLinkNode;
                            trailNode = prevLinkNode;
                            while (*walkNode != (__int64)formKey) {
                                trailNode = walkNode;
                                walkNode = (__int64*)((Struct_1402b6cc0_a0*)walkNode)->next;
                                if (!walkNode) {
                                    linkNode = (__int64*)((Struct_1402b6cc0_a0*)prevLinkNode)->next;
                                    goto LABEL_26;
                                }
                            }
                            if (walkNode == prevLinkNode) {
                                if (childNode) {
                                    ((Struct_1402b6cc0_a0*)prevLinkNode)->next = ((Struct_1402b6cc0_a0*)childNode)->next;
                                    *prevLinkNode = *childNode;
                                    ((Struct_1402b6cc0_a0*)childNode)->next = 0;
                                    ClearSinglyLinkedList_b74e0((u64*)childNode, 0, 0);
                                    ((void (*)(void* p, size_t size))operator_delete_sized)(childNode, 0x10);
                                } else {
                                    *prevLinkNode = 0;
                                }
                                linkNode = (__int64*)((Struct_1402b6cc0_a0*)prevLinkNode)->next;
                                continue;
                            }
                            ((Struct_1402b6cc0_a0*)trailNode)->next = ((Struct_1402b6cc0_a0*)walkNode)->next;
                            ((Struct_1402b6cc0_a0*)walkNode)->next = 0;
                            ClearSinglyLinkedList_b74e0((u64*)walkNode, 0, 0);
                            ((void (*)(void* p, size_t size))operator_delete_sized)(walkNode, 0x10);
                        }
                    }
                    linkNode = (__int64*)((Struct_1402b6cc0_a0*)prevLinkNode)->next;
                } else {
                    detachedNode = (__int64*)((Struct_1402b6cc0_a0*)linkNode)->next;
                    if (detachedNode) {
                        ((Struct_1402b6cc0_a0*)linkNode)->next = ((Struct_1402b6cc0_a0*)detachedNode)->next;
                        *linkNode = *detachedNode;
                        ((Struct_1402b6cc0_a0*)detachedNode)->next = 0;
                        ClearSinglyLinkedList_b74e0((u64*)detachedNode, 0, 0);
                        ((void (*)(void* p, size_t size))operator_delete_sized)(detachedNode, 0x10);
                    } else {
                        *linkNode = 0;
                    }
                }
            LABEL_26:;
            } while (linkNode);
        }
        if (this->textureSet) {
            Struct_1402b6cc0_textureSetForm* textureSetForm;  // src: GUESS (medium) (resolved BGSTextureSet, type byte 7)
            formKey = (long long)this->textureSet;
            TESForm_AddCompileIndex(&formKey, (long long)TESForm_GetFile(this, -1));
            textureSetForm = (Struct_1402b6cc0_textureSetForm*)TESForm_GetFormByNumericID(formKey);
            if (textureSetForm && *(char*)&textureSetForm->formType == 7) {
                BSTextureSet* o;  // src: GUESS (low) (texture set sub-object at +0x30) [retyped o -> BSTextureSet: GUESS (confidence: medium), read off the code]
                BSTextureSet* secondTextureSet;  // src: GUESS (low) (texture set sub-object at +0x30, re-read)
                *(__int64*)&this->textureSet = (__int64)textureSetForm;
                o = (BSTextureSet*)&textureSetForm->bsTextureSet;
                ((void (*)(void*, int))(*(const BSTextureSet_vtbl**)o)->GetTexturePath)(o, 0);
                secondTextureSet = (BSTextureSet*)((Struct_1402b6cc0_textureSet*)this->textureSet)->bsTextureSet;
                ((void (*)(void*, int))(*(BSTextureSet_vtbl**)secondTextureSet)->GetTexturePath)(secondTextureSet, 1);
                this->textureSet->flags |= 1;
            } else {
                this->textureSet = nullptr;
            }
        }
        if (this->materialType) {
            TESForm* materialTypeForm;  // src: GUESS (medium) (resolved BGSMaterialType, type byte 0x63)
            formKey = (long long)this->materialType;
            TESForm_AddCompileIndex(&formKey, (long long)TESForm_GetFile(this, -1));
            materialTypeForm = TESForm_GetFormByNumericID(formKey);
            if (materialTypeForm && (char)materialTypeForm->formType == 0x63)
                *(__int64*)&this->materialType = (__int64)materialTypeForm;
            else
                this->materialType = nullptr;
        }
        retval = ((unsigned (*)(char*, bool))TESForm_SetInitialized)((char*)this, true);
    }
    return retval;  // src: GUESS (low)
}

// sub_1402b6f70  name: TESLandTexture::QueueTexture  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESLandTexture::QueueTexture: requests the textures of the land texture's texture set for a queued file; the loading of the land calls it for each layer)
// sub_1402b6f70 -- forwards (id, extra) unchanged to the texture set at +0x20 (BGSTextureSet-style helper
// sub_14032dad0, retail also sets r9b=1) when it is present.
void TESLandTexture::QueueTexture(unsigned id /* src: GUESS (medium) */, QueuedFile* extra /* src: GUESS (low) */) {
    SKD_FN(1402b6f70);
    // callee takes the object as char*, so the texture set is cast here
    BGSTextureSet* textureSet = this->textureSet;
    if (textureSet)
        BGSTextureSet_QueueTextureSet(textureSet, id, extra, 1);
}

// sub_1402b7260  name: TESLandTexture::GetHavokMaterialType  // src: FO4_PDB (?GetHavokMaterialType@TESLandTexture@@QEBAIXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 4.2 above the next one)
// sub_1402b7260 -- returns the dword at +0x30 of the object at +0x30, or 0 when that object is absent.
unsigned TESLandTexture::GetHavokMaterialType() {
    SKD_FN(1402b7260);
    BGSMaterialType* material = this->materialType;  // src: GUESS (low)
    if (!material)
        return 0;
    return material->materialID;
}

// sub_1402b73e0  name: TESLandTexture::~TESLandTexture  // src: COMMONLIB (vtable slot 0x0: ~TESLandTexture() override)
// sub_1402b73e0: TESLandTexture scalar deleting destructor
TESLandTexture* TESLandTexture::DeletingDtor(unsigned int flags) {
    SKD_FN(1402b73e0);
    TESLandTexture_1402b73e0* self = (TESLandTexture_1402b73e0*)this;
    self->TESLandTexture_1402b73e0::~TESLandTexture_1402b73e0();
    if (flags & 1)
        TESLandTexture_1402b73e0::operator delete(self, sizeof(TESLandTexture_1402b73e0));
    return (TESLandTexture*)self;
}

// sub_1402b71c0  name: TESLandTexture::RefreshMaterialRef  // src: GUESS (confidence: low) (swaps a refcounted slot with a ref fetched via textureSet vfunc 0x130, releasing the old one)
// Swap *refSlot to the ref-counted object returned by self->textureSet vfunc 0x130; release old and temp refs.
void TESLandTexture::RefreshMaterialRef(volatile long** refSlot /* src: GUESS (medium) */) {
    SKD_FN(1402b71c0);
    NiRefObject* newRef = nullptr;  // src: GUESS (medium)
    // textureSet+0x30 is a sub-object whose vfunc 0x130 yields the new ref.
    BGSTextureSet* textureSet = this->textureSet;  // src: GUESS (medium)
    if (textureSet) {
        static_cast<BSTextureSet&>(*textureSet).SetTexture(0, (NiSourceTexture*)&newRef);
    }
    NiRefObject* oldRef = (NiRefObject*)*refSlot;  // src: GUESS (medium)
    if ((volatile long*)oldRef != (volatile long*)newRef) {
        // Take a reference on the new object before publishing it.
        if (newRef) {
            _InterlockedIncrement((volatile long*)&newRef->_refCount);
        }
        *refSlot = (volatile long*)newRef;
        // Drop the slot's previous reference; destroy if it was the last one.
        if (oldRef) {
            if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1) {
                oldRef->DeleteThis();
            }
        }
    }
    // Release the temporary reference returned by the vfunc.
    if (newRef) {
        if (_InterlockedExchangeAdd((volatile long*)&newRef->_refCount, -1) == 1) {
            newRef->DeleteThis();
        }
    }
}

// sub_1402b72e0  name: TESLandTexture::GetSpecularExponent  // src: FO4_PDB (order: between 1402b6cc0 and 1402b73e0; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 5, here 5)
unsigned int TESLandTexture::GetSpecularExponent() {
    SKD_FN(1402b72e0);
    return (unsigned char)this->specularExponent;
}

// sub_1402b72b0  name: TESLandTexture::GetHavokRestitution  // src: GUESS (confidence: medium) (percentage byte at +29, second field of havokData, as a factor of at most 1.99)
// The restitution of the ground.
float TESLandTexture::GetHavokRestitution() {
    SKD_FN(1402b72b0);
    const Struct_1402b72b0_texture* self = (const Struct_1402b72b0_texture*)this;
    const float restitution = self->restitution * 0.01f;
    return restitution < 1.99f ? restitution : 1.99f;
}

// sub_1402b7300  name: TESLandTexture::HasShaderTextureIndex  // src: GUESS (confidence: medium) (reads the field at that offset; nothing else happens)
bool TESLandTexture::HasShaderTextureIndex() {
    SKD_FN(1402b7300);
    return this->shaderTextureIndex != 0;
}
