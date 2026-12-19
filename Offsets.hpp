#pragma once
/* ========================================================================
 *                   VacExternal - Offsets (Public API)                  
 *                     https://vacapi.blockyai.codes                     
 * ------------------------------------------------------------------------
 *  Roblox Version : version-c1f9d027352b4852
 *  Roblox Build   : 0.751.0.7511602
 *  Dumped With    : VAC Dumper
 *  Updated At     : 18/12/2026 23:43 (UTC-03:00)
 *  Total Offsets: 1030
 * ------------------------------------------------------------------------
 *  https://discord.gg/MVgSUp6Kd
 * ======================================================================== */

#include <cstdint>
#include <string>

namespace Offsets {
    inline std::string ClientVersion = "version-c1f9d027352b4852";

    namespace Animation {
        inline constexpr uintptr_t AnimationId = 0xa8;
        inline constexpr uintptr_t AnimationIdTagOffset = 0x98;
    }

    namespace Atmosphere {
        inline constexpr uintptr_t Color = 0xa0;
        inline constexpr uintptr_t Decay = 0xac;
        inline constexpr uintptr_t Density = 0xb8;
        inline constexpr uintptr_t Glare = 0xbc;
        inline constexpr uintptr_t Haze = 0xc0;
        inline constexpr uintptr_t Offset = 0xc4;
    }

    namespace Attachment {
        inline constexpr uintptr_t Axis = 0xa0;
        inline constexpr uintptr_t CFrame = 0xa0;
        inline constexpr uintptr_t SecondaryAxis = 0xb8;
        inline constexpr uintptr_t Visible = 0xc4;
        inline constexpr uintptr_t VisibleMask = 0x1;
    }

    namespace Attribute {
        inline constexpr uintptr_t Name = 0x0;
        inline constexpr uintptr_t Stride = 0x58;
        inline constexpr uintptr_t Type = 0x8;
        inline constexpr uintptr_t TypeDescriptor = 0x8;
        inline constexpr uintptr_t Value = 0x18;
        inline constexpr uintptr_t VariantDescriptor = 0x10;
    }

    namespace AttributeBoolean {
        inline constexpr uintptr_t DescriptorRva = 0x937fc80;
        inline constexpr uintptr_t VariantRva = 0x92af430;
    }

    namespace AttributeNumber {
        inline constexpr uintptr_t DescriptorRva = 0x937fdc0;
        inline constexpr uintptr_t VariantRva = 0x92af7d8;
    }

    namespace AttributeString {
        inline constexpr uintptr_t DescriptorRva = 0x937fe10;
        inline constexpr uintptr_t VariantRva = 0x92af260;
    }

    namespace Attributes {
        inline constexpr uintptr_t DenseCapacity = 0xc;
        inline constexpr uintptr_t DenseCount = 0x8;
        inline constexpr uintptr_t DenseEntries = 0x28;
        inline constexpr uintptr_t DictionaryMode = 0x0;
        inline constexpr uintptr_t EntryStride = 0x58;
        inline constexpr uintptr_t InstanceProperties = 0x38;
        inline constexpr uintptr_t SlotDictionaryPointer = 0x0;
        inline constexpr uintptr_t SlotKey = 0x9;
        inline constexpr uintptr_t SlotKeyOffset = 0x8;
        inline constexpr uintptr_t SlotKeyWidth = 0x1;
        inline constexpr uintptr_t SlotStride = 0x10;
        inline constexpr uintptr_t SparseCapacity = 0x14;
        inline constexpr uintptr_t SparseCount = 0x10;
        inline constexpr uintptr_t SparseEntries = 0x8;
        inline constexpr uintptr_t ValueOffset = 0x18;
    }

    namespace BasePart {
        inline constexpr uintptr_t Anchored = 0x160;
        inline constexpr uintptr_t AnchoredCopy1 = 0x1be;
        inline constexpr uintptr_t AnchoredCopy1Mask = 0x1;
        inline constexpr uintptr_t AnchoredMask = 0x1;
        inline constexpr uintptr_t AnchoredPointer = 0x178;
        inline constexpr uintptr_t AssemblyAngularVelocity = 0xec;
        inline constexpr uintptr_t AssemblyAngularVelocityCopy1 = 0x134;
        inline constexpr uintptr_t AssemblyAngularVelocityPointer = 0x178;
        inline constexpr uintptr_t AssemblyLinearVelocity = 0xe0;
        inline constexpr uintptr_t AssemblyLinearVelocityCopy1 = 0x128;
        inline constexpr uintptr_t AssemblyLinearVelocityPointer = 0x178;
        inline constexpr uintptr_t BackSurface = 0xb8;
        inline constexpr uintptr_t BottomSurface = 0xc8;
        inline constexpr uintptr_t CFrame = 0xb0;
        inline constexpr uintptr_t CFrameCopy1 = 0xf8;
        inline constexpr uintptr_t CFramePointer = 0x178;
        inline constexpr uintptr_t CanCollide = 0x1be;
        inline constexpr uintptr_t CanCollideMask = 0x2;
        inline constexpr uintptr_t CanCollidePointer = 0x178;
        inline constexpr uintptr_t CanQuery = 0x1be;
        inline constexpr uintptr_t CanQueryMask = 0x8;
        inline constexpr uintptr_t CanQueryPointer = 0x178;
        inline constexpr uintptr_t CanTouch = 0x1be;
        inline constexpr uintptr_t CanTouchMask = 0x4;
        inline constexpr uintptr_t CanTouchPointer = 0x178;
        inline constexpr uintptr_t CastShadow = 0x120;
        inline constexpr uintptr_t CastShadowMask = 0x1;
        inline constexpr uintptr_t Color = 0x11c;
        inline constexpr uintptr_t Color3 = 0x11c;
        inline constexpr uintptr_t EnableFluidForces = 0x1be;
        inline constexpr uintptr_t EnableFluidForcesMask = 0x10;
        inline constexpr uintptr_t EnableFluidForcesPointer = 0x178;
        inline constexpr uintptr_t FrontSurface = 0xd8;
        inline constexpr uintptr_t LeftSurface = 0xe8;
        inline constexpr uintptr_t LocalTransparencyModifier = 0xf0;
        inline constexpr uintptr_t Locked = 0x121;
        inline constexpr uintptr_t LockedMask = 0x1;
        inline constexpr uintptr_t Massless = 0x122;
        inline constexpr uintptr_t MasslessMask = 0x1;
        inline constexpr uintptr_t Material = 0x256;
        inline constexpr uintptr_t MaterialPointer = 0x178;
        inline constexpr uintptr_t Primitive = 0x178;
        inline constexpr uintptr_t Reflectance = 0xf4;
        inline constexpr uintptr_t RightSurface = 0x100;
        inline constexpr uintptr_t Shape = 0x1c0;
        inline constexpr uintptr_t Size = 0x1c4;
        inline constexpr uintptr_t SizePointer = 0x178;
        inline constexpr uintptr_t TopSurface = 0x110;
        inline constexpr uintptr_t Transparency = 0x118;
    }

    namespace Beam {
        inline constexpr uintptr_t Attachment0 = 0x148;
        inline constexpr uintptr_t Attachment1 = 0x158;
        inline constexpr uintptr_t Brightness = 0x168;
        inline constexpr uintptr_t Color = 0xe0;
        inline constexpr uintptr_t CurveSize0 = 0x16c;
        inline constexpr uintptr_t CurveSize1 = 0x170;
        inline constexpr uintptr_t Enabled = 0x19c;
        inline constexpr uintptr_t EnabledMask = 0x1;
        inline constexpr uintptr_t FaceCamera = 0x19d;
        inline constexpr uintptr_t FaceCameraMask = 0x1;
        inline constexpr uintptr_t LightEmission = 0x174;
        inline constexpr uintptr_t LightInfluence = 0x178;
        inline constexpr uintptr_t Segments = 0x180;
        inline constexpr uintptr_t Texture = 0x128;
        inline constexpr uintptr_t TextureLength = 0x184;
        inline constexpr uintptr_t TextureMode = 0x188;
        inline constexpr uintptr_t TextureSpeed = 0x18c;
        inline constexpr uintptr_t TextureTagOffset = 0x118;
        inline constexpr uintptr_t Transparency = 0xa0;
        inline constexpr uintptr_t Width0 = 0x190;
        inline constexpr uintptr_t Width1 = 0x194;
        inline constexpr uintptr_t ZOffset = 0x198;
    }

    namespace BillboardGui {
        inline constexpr uintptr_t Adornee = 0x508;
        inline constexpr uintptr_t AlwaysOnTop = 0x58d;
        inline constexpr uintptr_t AlwaysOnTopMask = 0x1;
        inline constexpr uintptr_t Brightness = 0x570;
        inline constexpr uintptr_t ClipsDescendants = 0x58e;
        inline constexpr uintptr_t ClipsDescendantsMask = 0x1;
        inline constexpr uintptr_t Enabled = 0x260;
        inline constexpr uintptr_t EnabledMask = 0x1;
        inline constexpr uintptr_t ExtentsOffset = 0x538;
        inline constexpr uintptr_t ExtentsOffsetWorldSpace = 0x544;
        inline constexpr uintptr_t LightInfluence = 0x584;
        inline constexpr uintptr_t MaxDistance = 0x588;
        inline constexpr uintptr_t Size = 0x528;
        inline constexpr uintptr_t SizeOffset = 0x568;
        inline constexpr uintptr_t StudsOffset = 0x550;
        inline constexpr uintptr_t StudsOffsetWorldSpace = 0x55c;
        inline constexpr uintptr_t ZIndexBehavior = 0x25c;
    }

    namespace BloomEffect {
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t EnabledMask = 0x1;
        inline constexpr uintptr_t Intensity = 0xa0;
        inline constexpr uintptr_t Size = 0xa4;
        inline constexpr uintptr_t Threshold = 0xa8;
    }

    namespace BlurEffect {
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t EnabledMask = 0x1;
        inline constexpr uintptr_t Size = 0xa0;
    }

    namespace Bone {
        inline constexpr uintptr_t CFrame = 0xa0;
        inline constexpr uintptr_t Transform = 0x168;
    }

    namespace BoolValue {
        inline constexpr uintptr_t Value = 0xa0;
        inline constexpr uintptr_t ValueMask = 0x1;
    }

    namespace Camera {
        inline constexpr uintptr_t CFrame = 0xc0;
        inline constexpr uintptr_t CFrameCopy1 = 0x17c;
        inline constexpr uintptr_t CFrameCopy2 = 0x23c;
        inline constexpr uintptr_t FieldOfView = 0x128;
        inline constexpr uintptr_t Focus = 0xf0;
        inline constexpr uintptr_t FocusCopy1 = 0x1ac;
        inline constexpr uintptr_t HeadScale = 0x130;
        inline constexpr uintptr_t Position = 0xe4;
        inline constexpr uintptr_t Rotation = 0xc0;
    }

    namespace CanvasGroup {
        inline constexpr uintptr_t AnchorPoint = 0x2f0;
        inline constexpr uintptr_t AutomaticSize = 0x2f8;
        inline constexpr uintptr_t BackgroundColor3 = 0x2d8;
        inline constexpr uintptr_t BackgroundTransparency = 0x2fc;
        inline constexpr uintptr_t ClipsDescendants = 0x341;
        inline constexpr uintptr_t ClipsDescendantsMask = 0x1;
        inline constexpr uintptr_t ClipsDescendantsStyleGuardRva = 0x86ce0d0;
        inline constexpr uintptr_t GroupColor3 = 0x660;
        inline constexpr uintptr_t GroupTransparency = 0x66c;
        inline constexpr uintptr_t LayoutOrder = 0x314;
        inline constexpr uintptr_t Position = 0x2a8;
        inline constexpr uintptr_t Rotation = 0x32c;
        inline constexpr uintptr_t Size = 0x2c8;
        inline constexpr uintptr_t SizeConstraint = 0x338;
        inline constexpr uintptr_t Visible = 0x345;
        inline constexpr uintptr_t VisibleMask = 0x1;
        inline constexpr uintptr_t ZIndex = 0x33c;
    }

    namespace ColorCorrectionEffect {
        inline constexpr uintptr_t Brightness = 0xdc;
        inline constexpr uintptr_t Contrast = 0xe4;
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t EnabledMask = 0x1;
        inline constexpr uintptr_t Saturation = 0xe8;
        inline constexpr uintptr_t TintColor = 0xd0;
    }

    namespace CornerWedgePart {
        inline constexpr uintptr_t AssemblyAngularVelocity = 0xec;
        inline constexpr uintptr_t AssemblyAngularVelocityCopy1 = 0x134;
        inline constexpr uintptr_t AssemblyAngularVelocityPointer = 0x178;
        inline constexpr uintptr_t CFrame = 0xb0;
        inline constexpr uintptr_t CFrameCopy1 = 0xf8;
        inline constexpr uintptr_t CFramePointer = 0x178;
        inline constexpr uintptr_t Color = 0x11c;
        inline constexpr uintptr_t Reflectance = 0xf4;
        inline constexpr uintptr_t Size = 0x1c4;
        inline constexpr uintptr_t SizePointer = 0x178;
        inline constexpr uintptr_t Transparency = 0x118;
    }

    namespace DataModel {
        inline constexpr uintptr_t PlaceId = 0x1a8;
        inline constexpr uintptr_t Workspace = 0x168;
    }

    namespace Decal {
        inline constexpr uintptr_t Color3 = 0x238;
        inline constexpr uintptr_t Face = 0xb8;
        inline constexpr uintptr_t LocalTransparencyModifier = 0x264;
        inline constexpr uintptr_t Texture = 0x1c8;
        inline constexpr uintptr_t TextureTagOffset = 0x1b8;
        inline constexpr uintptr_t Transparency = 0x278;
        inline constexpr uintptr_t ZIndex = 0x27c;
    }

    namespace DepthOfFieldEffect {
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t EnabledMask = 0x1;
        inline constexpr uintptr_t FarIntensity = 0xa0;
        inline constexpr uintptr_t FocusDistance = 0xa4;
        inline constexpr uintptr_t InFocusRadius = 0xa8;
        inline constexpr uintptr_t NearIntensity = 0xac;
    }

    namespace Descriptor {
    }

    namespace FakeDataModel {
        inline constexpr uintptr_t Pointer = 0x940d350;
        inline constexpr uintptr_t RealDataModel = 0x1f8;
    }

    namespace Fire {
        inline constexpr uintptr_t Color = 0xa0;
        inline constexpr uintptr_t Enabled = 0xc8;
        inline constexpr uintptr_t EnabledMask = 0x1;
        inline constexpr uintptr_t Heat = 0xc0;
        inline constexpr uintptr_t SecondaryColor = 0xac;
        inline constexpr uintptr_t Size = 0xc4;
    }

    namespace Frame {
        inline constexpr uintptr_t Active = 0x340;
        inline constexpr uintptr_t ActiveMask = 0x1;
        inline constexpr uintptr_t AnchorPoint = 0x2f0;
        inline constexpr uintptr_t AutomaticSize = 0x2f8;
        inline constexpr uintptr_t BackgroundColor3 = 0x2d8;
        inline constexpr uintptr_t BackgroundTransparency = 0x2fc;
        inline constexpr uintptr_t BorderColor3 = 0x2e4;
        inline constexpr uintptr_t BorderMode = 0x300;
        inline constexpr uintptr_t BorderSizePixel = 0x304;
        inline constexpr uintptr_t ClipsDescendants = 0x341;
        inline constexpr uintptr_t ClipsDescendantsMask = 0x1;
        inline constexpr uintptr_t Draggable = 0x342;
        inline constexpr uintptr_t DraggableMask = 0x1;
        inline constexpr uintptr_t Interactable = 0x343;
        inline constexpr uintptr_t InteractableMask = 0x1;
        inline constexpr uintptr_t LayoutOrder = 0x314;
        inline constexpr uintptr_t Position = 0x2a8;
        inline constexpr uintptr_t Rotation = 0x32c;
        inline constexpr uintptr_t Selectable = 0x344;
        inline constexpr uintptr_t SelectableMask = 0x1;
        inline constexpr uintptr_t SelectionOrder = 0x330;
        inline constexpr uintptr_t Size = 0x2c8;
        inline constexpr uintptr_t SizeConstraint = 0x338;
        inline constexpr uintptr_t Visible = 0x345;
        inline constexpr uintptr_t VisibleMask = 0x1;
        inline constexpr uintptr_t ZIndex = 0x33c;
    }

    namespace GuiObject {
        inline constexpr uintptr_t Active = 0x340;
        inline constexpr uintptr_t ActiveMask = 0x1;
        inline constexpr uintptr_t AnchorPoint = 0x2f0;
        inline constexpr uintptr_t AutomaticSize = 0x2f8;
        inline constexpr uintptr_t BackgroundColor3 = 0x2d8;
        inline constexpr uintptr_t BackgroundTransparency = 0x2fc;
        inline constexpr uintptr_t BorderColor3 = 0x2e4;
        inline constexpr uintptr_t BorderMode = 0x300;
        inline constexpr uintptr_t BorderSizePixel = 0x304;
        inline constexpr uintptr_t ClipsDescendants = 0x341;
        inline constexpr uintptr_t ClipsDescendantsMask = 0x1;
        inline constexpr uintptr_t Draggable = 0x342;
        inline constexpr uintptr_t DraggableMask = 0x1;
        inline constexpr uintptr_t Image = 0x740;
        inline constexpr uintptr_t ImageTagOffset = 0x730;
        inline constexpr uintptr_t Interactable = 0x343;
        inline constexpr uintptr_t InteractableMask = 0x1;
        inline constexpr uintptr_t LayoutOrder = 0x314;
        inline constexpr uintptr_t Position = 0x2a8;
        inline constexpr uintptr_t RichText = 0xb25;
        inline constexpr uintptr_t RichTextMask = 0x1;
        inline constexpr uintptr_t Rotation = 0x32c;
        inline constexpr uintptr_t Selectable = 0x344;
        inline constexpr uintptr_t SelectableMask = 0x1;
        inline constexpr uintptr_t SelectionOrder = 0x330;
        inline constexpr uintptr_t Size = 0x2c8;
        inline constexpr uintptr_t SizeConstraint = 0x338;
        inline constexpr uintptr_t Text = 0xab8;
        inline constexpr uintptr_t TextColor3 = 0xae8;
        inline constexpr uintptr_t Visible = 0x345;
        inline constexpr uintptr_t VisibleMask = 0x1;
        inline constexpr uintptr_t ZIndex = 0x33c;
    }

    namespace Humanoid {
        inline constexpr uintptr_t AutoJumpEnabled = 0x1cc;
        inline constexpr uintptr_t AutoJumpEnabledMask = 0x1;
        inline constexpr uintptr_t AutoRotate = 0x1cd;
        inline constexpr uintptr_t AutoRotateMask = 0x1;
        inline constexpr uintptr_t AutomaticScalingEnabled = 0x1ce;
        inline constexpr uintptr_t AutomaticScalingEnabledMask = 0x1;
        inline constexpr uintptr_t BreakJointsOnDeath = 0x1d0;
        inline constexpr uintptr_t BreakJointsOnDeathMask = 0x1;
        inline constexpr uintptr_t DisplayDistanceType = 0x174;
        inline constexpr uintptr_t DisplayName = 0xa0;
        inline constexpr uintptr_t EvaluateStateMachine = 0x1d1;
        inline constexpr uintptr_t EvaluateStateMachineMask = 0x1;
        inline constexpr uintptr_t Health = 0x184;
        inline constexpr uintptr_t HealthDisplayDistance = 0x17c;
        inline constexpr uintptr_t HealthDisplayType = 0x180;
        inline constexpr uintptr_t HipHeight = 0x188;
        inline constexpr uintptr_t JumpPower = 0x19c;
        inline constexpr uintptr_t MaxHealth = 0x1a0;
        inline constexpr uintptr_t MaxSlopeAngle = 0x1a4;
        inline constexpr uintptr_t MoveDirection = 0x134;
        inline constexpr uintptr_t MoveDirectionCopy1 = 0x36c;
        inline constexpr uintptr_t MoveToPart = 0x100;
        inline constexpr uintptr_t MoveToPoint = 0x158;
        inline constexpr uintptr_t NameDisplayDistance = 0x1a8;
        inline constexpr uintptr_t NameOcclusion = 0x1ac;
        inline constexpr uintptr_t RequiresNeck = 0x1d6;
        inline constexpr uintptr_t RequiresNeckMask = 0x1;
        inline constexpr uintptr_t RigType = 0x1b8;
        inline constexpr uintptr_t Sit = 0x1d7;
        inline constexpr uintptr_t SitMask = 0x1;
        inline constexpr uintptr_t UseJumpPower = 0x1d9;
        inline constexpr uintptr_t UseJumpPowerMask = 0x1;
        inline constexpr uintptr_t WalkSpeed = 0x1c8;
        inline constexpr uintptr_t WalkSpeedCheck = 0x39c;
        inline constexpr uintptr_t WalkSpeedCopy1 = 0x39c;
        inline constexpr uintptr_t WalkToPart = 0x100;
        inline constexpr uintptr_t WalkToPoint = 0x158;
        inline constexpr uintptr_t Walkspeed = 0x1c8;
        inline constexpr uintptr_t WalkspeedCheck = 0x39c;
        inline constexpr uintptr_t WalkspeedCopy1 = 0x39c;
    }

    namespace ImageButton {
        inline constexpr uintptr_t Active = 0x340;
        inline constexpr uintptr_t ActiveMask = 0x1;
        inline constexpr uintptr_t AnchorPoint = 0x2f0;
        inline constexpr uintptr_t AutomaticSize = 0x2f8;
        inline constexpr uintptr_t BackgroundColor3 = 0x2d8;
        inline constexpr uintptr_t BackgroundTransparency = 0x2fc;
        inline constexpr uintptr_t ClipsDescendants = 0x341;
        inline constexpr uintptr_t ClipsDescendantsMask = 0x1;
        inline constexpr uintptr_t Image = 0x9f0;
        inline constexpr uintptr_t ImageColor3 = 0xa90;
        inline constexpr uintptr_t ImageRectOffset = 0xaa4;
        inline constexpr uintptr_t ImageRectSize = 0xaac;
        inline constexpr uintptr_t ImageTagOffset = 0x9e0;
        inline constexpr uintptr_t ImageTransparency = 0xab4;
        inline constexpr uintptr_t LayoutOrder = 0x314;
        inline constexpr uintptr_t Position = 0x2a8;
        inline constexpr uintptr_t Rotation = 0x32c;
        inline constexpr uintptr_t ScaleType = 0xabc;
        inline constexpr uintptr_t Selectable = 0x344;
        inline constexpr uintptr_t SelectableMask = 0x1;
        inline constexpr uintptr_t Size = 0x2c8;
        inline constexpr uintptr_t SizeConstraint = 0x338;
        inline constexpr uintptr_t SliceCenter = 0xa70;
        inline constexpr uintptr_t SliceScale = 0xac0;
        inline constexpr uintptr_t Visible = 0x345;
        inline constexpr uintptr_t VisibleMask = 0x1;
        inline constexpr uintptr_t ZIndex = 0x33c;
    }

    namespace ImageLabel {
        inline constexpr uintptr_t Active = 0x340;
        inline constexpr uintptr_t ActiveMask = 0x1;
        inline constexpr uintptr_t AnchorPoint = 0x2f0;
        inline constexpr uintptr_t AutomaticSize = 0x2f8;
        inline constexpr uintptr_t BackgroundColor3 = 0x2d8;
        inline constexpr uintptr_t BackgroundTransparency = 0x2fc;
        inline constexpr uintptr_t ClipsDescendants = 0x341;
        inline constexpr uintptr_t ClipsDescendantsMask = 0x1;
        inline constexpr uintptr_t Image = 0x740;
        inline constexpr uintptr_t ImageColor3 = 0x7b0;
        inline constexpr uintptr_t ImageRectOffset = 0x7c4;
        inline constexpr uintptr_t ImageRectSize = 0x7cc;
        inline constexpr uintptr_t ImageTagOffset = 0x730;
        inline constexpr uintptr_t ImageTransparency = 0x7d4;
        inline constexpr uintptr_t LayoutOrder = 0x314;
        inline constexpr uintptr_t Position = 0x2a8;
        inline constexpr uintptr_t Rotation = 0x32c;
        inline constexpr uintptr_t ScaleType = 0x7dc;
        inline constexpr uintptr_t Selectable = 0x344;
        inline constexpr uintptr_t SelectableMask = 0x1;
        inline constexpr uintptr_t Size = 0x2c8;
        inline constexpr uintptr_t SizeConstraint = 0x338;
        inline constexpr uintptr_t SliceCenter = 0x790;
        inline constexpr uintptr_t SliceScale = 0x7e0;
        inline constexpr uintptr_t Visible = 0x345;
        inline constexpr uintptr_t VisibleMask = 0x1;
        inline constexpr uintptr_t ZIndex = 0x33c;
    }

    namespace Instance {
        inline constexpr uintptr_t Attributes = 0x38;
        inline constexpr uintptr_t AuxiliaryProperties = 0x38;
        inline constexpr uintptr_t ChildrenEnd = 0x8;
        inline constexpr uintptr_t ChildrenStart = 0x70;
        inline constexpr uintptr_t ChildrenStride = 0x10;
        inline constexpr uintptr_t ClassDescriptor = 0x18;
        inline constexpr uintptr_t ClassName = 0x8;
        inline constexpr uintptr_t Name = 0x0;
        inline constexpr uintptr_t NameContainer = 0x68;
        inline constexpr uintptr_t Parent = 0x60;
    }

    namespace IntValue {
        inline constexpr uintptr_t Value = 0xa0;
    }

    namespace IntersectOperation {
        inline constexpr uintptr_t CFrame = 0xb0;
        inline constexpr uintptr_t CFrameCopy1 = 0xf8;
        inline constexpr uintptr_t CFramePointer = 0x178;
        inline constexpr uintptr_t Color = 0x11c;
        inline constexpr uintptr_t Material = 0x256;
        inline constexpr uintptr_t MaterialPointer = 0x178;
        inline constexpr uintptr_t Reflectance = 0xf4;
        inline constexpr uintptr_t RenderFidelity = 0x3b0;
        inline constexpr uintptr_t Size = 0x1c4;
        inline constexpr uintptr_t SizePointer = 0x178;
        inline constexpr uintptr_t SmoothingAngle = 0x3b4;
        inline constexpr uintptr_t Transparency = 0x118;
        inline constexpr uintptr_t UsePartColor = 0x3bd;
        inline constexpr uintptr_t UsePartColorMask = 0x1;
    }

    namespace Lighting {
        inline constexpr uintptr_t Ambient = 0xb8;
        inline constexpr uintptr_t Brightness = 0x104;
        inline constexpr uintptr_t ClockTime = 0xb0;
        inline constexpr uintptr_t ExposureCompensation = 0x110;
        inline constexpr uintptr_t GlobalShadows = 0x134;
        inline constexpr uintptr_t GlobalShadowsMask = 0x1;
        inline constexpr uintptr_t LightingStyle = 0x128;
        inline constexpr uintptr_t OutdoorAmbient = 0xe8;
        inline constexpr uintptr_t PrioritizeLightingQuality = 0x136;
        inline constexpr uintptr_t PrioritizeLightingQualityMask = 0x1;
    }

    namespace MaterialVariant {
        inline constexpr uintptr_t BaseMaterial = 0x1f4;
        inline constexpr uintptr_t ColorMap = 0xb0;
        inline constexpr uintptr_t MetalnessMap = 0x110;
        inline constexpr uintptr_t MetalnessMapTagOffset = 0x100;
        inline constexpr uintptr_t NormalMap = 0x140;
        inline constexpr uintptr_t RoughnessMap = 0x170;
        inline constexpr uintptr_t RoughnessMapTagOffset = 0x160;
        inline constexpr uintptr_t StudsPerTile = 0x200;
    }

    namespace MeshPart {
        inline constexpr uintptr_t Anchored = 0x160;
        inline constexpr uintptr_t AnchoredCopy1 = 0x1be;
        inline constexpr uintptr_t AnchoredCopy1Mask = 0x1;
        inline constexpr uintptr_t AnchoredMask = 0x1;
        inline constexpr uintptr_t AnchoredPointer = 0x178;
        inline constexpr uintptr_t AssemblyAngularVelocity = 0xec;
        inline constexpr uintptr_t AssemblyAngularVelocityCopy1 = 0x134;
        inline constexpr uintptr_t AssemblyAngularVelocityPointer = 0x178;
        inline constexpr uintptr_t AssemblyLinearVelocity = 0xe0;
        inline constexpr uintptr_t AssemblyLinearVelocityCopy1 = 0x128;
        inline constexpr uintptr_t AssemblyLinearVelocityPointer = 0x178;
        inline constexpr uintptr_t CFrame = 0xb0;
        inline constexpr uintptr_t CFrameCopy1 = 0xf8;
        inline constexpr uintptr_t CFramePointer = 0x178;
        inline constexpr uintptr_t CanCollide = 0x1be;
        inline constexpr uintptr_t CanCollideMask = 0x2;
        inline constexpr uintptr_t CanCollidePointer = 0x178;
        inline constexpr uintptr_t Color = 0x11c;
        inline constexpr uintptr_t Color3 = 0x11c;
        inline constexpr uintptr_t DoubleSided = 0x37c;
        inline constexpr uintptr_t DoubleSidedMask = 0x1;
        inline constexpr uintptr_t Material = 0x256;
        inline constexpr uintptr_t MaterialPointer = 0x178;
        inline constexpr uintptr_t MeshId = 0x310;
        inline constexpr uintptr_t MeshIdTagOffset = 0x300;
        inline constexpr uintptr_t MeshSize = 0x208;
        inline constexpr uintptr_t Reflectance = 0xf4;
        inline constexpr uintptr_t Size = 0x1c4;
        inline constexpr uintptr_t SizePointer = 0x178;
        inline constexpr uintptr_t TextureID = 0x340;
        inline constexpr uintptr_t TextureIDTagOffset = 0x330;
        inline constexpr uintptr_t TextureId = 0x340;
        inline constexpr uintptr_t TextureIdTagOffset = 0x330;
        inline constexpr uintptr_t Transparency = 0x118;
    }

    namespace Misc {
        inline constexpr uintptr_t Adornee = 0x508;
        inline constexpr uintptr_t AnimationId = 0xa8;
        inline constexpr uintptr_t AnimationIdTagOffset = 0x98;
        inline constexpr uintptr_t StringLength = 0x10;
        inline constexpr uintptr_t Value = 0xa0;
    }

    namespace Model {
        inline constexpr uintptr_t PrimaryPart = 0x258;
    }

    namespace Motor {
        inline constexpr uintptr_t Part0 = 0x100;
        inline constexpr uintptr_t Part1 = 0x110;
    }

    namespace Motor6D {
        inline constexpr uintptr_t Part0 = 0x100;
        inline constexpr uintptr_t Part1 = 0x110;
    }

    namespace NumberValue {
        inline constexpr uintptr_t Value = 0xa0;
    }

    namespace Pants {
        inline constexpr uintptr_t PantsTemplate = 0xb8;
        inline constexpr uintptr_t PantsTemplateTagOffset = 0xa8;
    }

    namespace Part {
        inline constexpr uintptr_t Anchored = 0x160;
        inline constexpr uintptr_t AnchoredCopy1 = 0x1be;
        inline constexpr uintptr_t AnchoredCopy1Mask = 0x1;
        inline constexpr uintptr_t AnchoredMask = 0x1;
        inline constexpr uintptr_t AnchoredPointer = 0x178;
        inline constexpr uintptr_t AssemblyAngularVelocity = 0xec;
        inline constexpr uintptr_t AssemblyAngularVelocityCopy1 = 0x134;
        inline constexpr uintptr_t AssemblyAngularVelocityPointer = 0x178;
        inline constexpr uintptr_t AssemblyLinearVelocity = 0xe0;
        inline constexpr uintptr_t AssemblyLinearVelocityCopy1 = 0x128;
        inline constexpr uintptr_t AssemblyLinearVelocityPointer = 0x178;
        inline constexpr uintptr_t BackSurface = 0xb8;
        inline constexpr uintptr_t BottomSurface = 0xc8;
        inline constexpr uintptr_t CFrame = 0xb0;
        inline constexpr uintptr_t CFrameCopy1 = 0xf8;
        inline constexpr uintptr_t CFramePointer = 0x178;
        inline constexpr uintptr_t CanCollide = 0x1be;
        inline constexpr uintptr_t CanCollideMask = 0x2;
        inline constexpr uintptr_t CanCollidePointer = 0x178;
        inline constexpr uintptr_t CanQuery = 0x1be;
        inline constexpr uintptr_t CanQueryMask = 0x8;
        inline constexpr uintptr_t CanQueryPointer = 0x178;
        inline constexpr uintptr_t CanTouch = 0x1be;
        inline constexpr uintptr_t CanTouchMask = 0x4;
        inline constexpr uintptr_t CanTouchPointer = 0x178;
        inline constexpr uintptr_t CastShadow = 0x120;
        inline constexpr uintptr_t CastShadowMask = 0x1;
        inline constexpr uintptr_t Color = 0x11c;
        inline constexpr uintptr_t EnableFluidForces = 0x1be;
        inline constexpr uintptr_t EnableFluidForcesMask = 0x10;
        inline constexpr uintptr_t EnableFluidForcesPointer = 0x178;
        inline constexpr uintptr_t FrontSurface = 0xd8;
        inline constexpr uintptr_t LeftSurface = 0xe8;
        inline constexpr uintptr_t LocalTransparencyModifier = 0xf0;
        inline constexpr uintptr_t Locked = 0x121;
        inline constexpr uintptr_t LockedMask = 0x1;
        inline constexpr uintptr_t Massless = 0x122;
        inline constexpr uintptr_t MasslessMask = 0x1;
        inline constexpr uintptr_t Material = 0x256;
        inline constexpr uintptr_t MaterialPointer = 0x178;
        inline constexpr uintptr_t Reflectance = 0xf4;
        inline constexpr uintptr_t RightSurface = 0x100;
        inline constexpr uintptr_t Shape = 0x1c0;
        inline constexpr uintptr_t Size = 0x1c4;
        inline constexpr uintptr_t SizePointer = 0x178;
        inline constexpr uintptr_t TopSurface = 0x110;
        inline constexpr uintptr_t Transparency = 0x118;
    }

    namespace ParticleEmitter {
        inline constexpr uintptr_t Acceleration = 0x4e8;
        inline constexpr uintptr_t Color = 0x420;
        inline constexpr uintptr_t Drag = 0x548;
        inline constexpr uintptr_t EmissionDirection = 0x54c;
        inline constexpr uintptr_t Enabled = 0x591;
        inline constexpr uintptr_t EnabledMask = 0x1;
        inline constexpr uintptr_t FlipbookFramerate = 0x504;
        inline constexpr uintptr_t FlipbookLayout = 0x550;
        inline constexpr uintptr_t FlipbookMode = 0x554;
        inline constexpr uintptr_t FlipbookStartRandom = 0x593;
        inline constexpr uintptr_t FlipbookStartRandomMask = 0x1;
        inline constexpr uintptr_t Lifetime = 0x50c;
        inline constexpr uintptr_t LightEmission = 0x560;
        inline constexpr uintptr_t LightInfluence = 0x564;
        inline constexpr uintptr_t LockedToPart = 0x594;
        inline constexpr uintptr_t LockedToPartMask = 0x1;
        inline constexpr uintptr_t Orientation = 0x56c;
        inline constexpr uintptr_t Rate = 0x570;
        inline constexpr uintptr_t RotSpeed = 0x514;
        inline constexpr uintptr_t Rotation = 0x51c;
        inline constexpr uintptr_t Shape = 0x574;
        inline constexpr uintptr_t ShapeInOut = 0x578;
        inline constexpr uintptr_t ShapePartial = 0x57c;
        inline constexpr uintptr_t ShapeStyle = 0x580;
        inline constexpr uintptr_t Size = 0x260;
        inline constexpr uintptr_t Speed = 0x524;
        inline constexpr uintptr_t SpreadAngle = 0x52c;
        inline constexpr uintptr_t Squash = 0x2a0;
        inline constexpr uintptr_t Texture = 0x498;
        inline constexpr uintptr_t TextureTagOffset = 0x488;
        inline constexpr uintptr_t TimeScale = 0x584;
        inline constexpr uintptr_t Transparency = 0x2e0;
        inline constexpr uintptr_t VelocityInheritance = 0x588;
        inline constexpr uintptr_t WindAffectsDrag = 0x596;
        inline constexpr uintptr_t WindAffectsDragMask = 0x1;
        inline constexpr uintptr_t ZOffset = 0x58c;
    }

    namespace Player {
        inline constexpr uintptr_t LocalPlayer = 0x118;
        inline constexpr uintptr_t ModelInstance = 0x2d0;
        inline constexpr uintptr_t UserId = 0x348;
    }

    namespace Players {
        inline constexpr uintptr_t LocalPlayer = 0x118;
    }

    namespace PointLight {
        inline constexpr uintptr_t Brightness = 0xb4;
        inline constexpr uintptr_t Color = 0xa8;
        inline constexpr uintptr_t Enabled = 0xb8;
        inline constexpr uintptr_t EnabledMask = 0x1;
        inline constexpr uintptr_t Range = 0xc0;
        inline constexpr uintptr_t Shadows = 0xb9;
        inline constexpr uintptr_t ShadowsMask = 0x1;
    }

    namespace Primitive {
        inline constexpr uintptr_t AssemblyLinearVelocity = 0xe0;
        inline constexpr uintptr_t CFrame = 0xb0;
        inline constexpr uintptr_t CFrameAlt = 0xf8;
        inline constexpr uintptr_t CanCollideFlags = 0x1be;
        inline constexpr uintptr_t Flags = 0x1be;
        inline constexpr uintptr_t Position = 0xd4;
        inline constexpr uintptr_t PrimitiveFlags = 0x1be;
        inline constexpr uintptr_t Rotation = 0xb0;
        inline constexpr uintptr_t Size = 0x1c4;
    }

    namespace PrimitiveFlags {
        inline constexpr uintptr_t Anchored = 0x1;
        inline constexpr uintptr_t CanCollide = 0x2;
        inline constexpr uintptr_t CanQuery = 0x8;
        inline constexpr uintptr_t CanTouch = 0x4;
    }

    namespace ScreenGui {
        inline constexpr uintptr_t ClipToDeviceSafeArea = 0x514;
        inline constexpr uintptr_t ClipToDeviceSafeAreaMask = 0x1;
        inline constexpr uintptr_t DisplayOrder = 0x508;
        inline constexpr uintptr_t Enabled = 0x260;
        inline constexpr uintptr_t EnabledMask = 0x1;
        inline constexpr uintptr_t SafeAreaCompatibility = 0x50c;
        inline constexpr uintptr_t ScreenInsets = 0x510;
        inline constexpr uintptr_t ZIndexBehavior = 0x25c;
    }

    namespace ScrollingFrame {
        inline constexpr uintptr_t Active = 0x340;
        inline constexpr uintptr_t ActiveMask = 0x1;
        inline constexpr uintptr_t AnchorPoint = 0x2f0;
        inline constexpr uintptr_t AutomaticCanvasSize = 0x754;
        inline constexpr uintptr_t AutomaticCanvasSizeStyleGuardRva = 0x86ce0d0;
        inline constexpr uintptr_t AutomaticSize = 0x2f8;
        inline constexpr uintptr_t BackgroundColor3 = 0x2d8;
        inline constexpr uintptr_t BackgroundTransparency = 0x2fc;
        inline constexpr uintptr_t CanvasPosition = 0x73c;
        inline constexpr uintptr_t CanvasSize = 0x6f8;
        inline constexpr uintptr_t CanvasSizeStyleGuardRva = 0x86ce0d0;
        inline constexpr uintptr_t ClipsDescendants = 0x341;
        inline constexpr uintptr_t ClipsDescendantsMask = 0x1;
        inline constexpr uintptr_t HorizontalScrollBarInset = 0x760;
        inline constexpr uintptr_t HorizontalScrollBarInsetStyleGuardRva = 0x86ce0d0;
        inline constexpr uintptr_t LayoutOrder = 0x314;
        inline constexpr uintptr_t Position = 0x2a8;
        inline constexpr uintptr_t Rotation = 0x32c;
        inline constexpr uintptr_t ScrollBarImageColor3 = 0x728;
        inline constexpr uintptr_t ScrollBarImageColor3StyleGuardRva = 0x86ce0d0;
        inline constexpr uintptr_t ScrollBarImageTransparency = 0x764;
        inline constexpr uintptr_t ScrollBarImageTransparencyStyleGuardRva = 0x86ce0d0;
        inline constexpr uintptr_t ScrollBarThickness = 0x768;
        inline constexpr uintptr_t ScrollBarThicknessStyleGuardRva = 0x86ce0d0;
        inline constexpr uintptr_t ScrollingDirection = 0x770;
        inline constexpr uintptr_t ScrollingDirectionStyleGuardRva = 0x86ce0d0;
        inline constexpr uintptr_t ScrollingEnabled = 0x77c;
        inline constexpr uintptr_t ScrollingEnabledMask = 0x1;
        inline constexpr uintptr_t ScrollingEnabledStyleGuardRva = 0x86ce0d0;
        inline constexpr uintptr_t Selectable = 0x344;
        inline constexpr uintptr_t SelectableMask = 0x1;
        inline constexpr uintptr_t Size = 0x2c8;
        inline constexpr uintptr_t SizeConstraint = 0x338;
        inline constexpr uintptr_t VerticalScrollBarInset = 0x774;
        inline constexpr uintptr_t VerticalScrollBarInsetStyleGuardRva = 0x86ce0d0;
        inline constexpr uintptr_t VerticalScrollBarPosition = 0x778;
        inline constexpr uintptr_t VerticalScrollBarPositionStyleGuardRva = 0x86ce0d0;
        inline constexpr uintptr_t Visible = 0x345;
        inline constexpr uintptr_t VisibleMask = 0x1;
        inline constexpr uintptr_t ZIndex = 0x33c;
    }

    namespace Seat {
        inline constexpr uintptr_t AssemblyAngularVelocity = 0xec;
        inline constexpr uintptr_t AssemblyAngularVelocityCopy1 = 0x134;
        inline constexpr uintptr_t AssemblyAngularVelocityPointer = 0x178;
        inline constexpr uintptr_t AssemblyLinearVelocity = 0xe0;
        inline constexpr uintptr_t AssemblyLinearVelocityCopy1 = 0x128;
        inline constexpr uintptr_t AssemblyLinearVelocityPointer = 0x178;
        inline constexpr uintptr_t CFrame = 0xb0;
        inline constexpr uintptr_t CFrameCopy1 = 0xf8;
        inline constexpr uintptr_t CFramePointer = 0x178;
        inline constexpr uintptr_t Color = 0x11c;
        inline constexpr uintptr_t Reflectance = 0xf4;
        inline constexpr uintptr_t Size = 0x1c4;
        inline constexpr uintptr_t SizePointer = 0x178;
        inline constexpr uintptr_t Transparency = 0x118;
    }

    namespace Shirt {
        inline constexpr uintptr_t ShirtTemplate = 0xe8;
        inline constexpr uintptr_t ShirtTemplateTagOffset = 0xd8;
    }

    namespace ShirtGraphic {
        inline constexpr uintptr_t Graphic = 0xb8;
        inline constexpr uintptr_t GraphicTagOffset = 0xa8;
    }

    namespace Sky {
        inline constexpr uintptr_t CelestialBodiesShown = 0x238;
        inline constexpr uintptr_t CelestialBodiesShownMask = 0x1;
        inline constexpr uintptr_t MoonAngularSize = 0x22c;
        inline constexpr uintptr_t MoonTextureId = 0xb0;
        inline constexpr uintptr_t SkyboxBk = 0xe0;
        inline constexpr uintptr_t SkyboxDn = 0x110;
        inline constexpr uintptr_t SkyboxFt = 0x140;
        inline constexpr uintptr_t SkyboxLf = 0x170;
        inline constexpr uintptr_t SkyboxOrientation = 0x220;
        inline constexpr uintptr_t SkyboxRt = 0x1a0;
        inline constexpr uintptr_t SkyboxUp = 0x1d0;
        inline constexpr uintptr_t StarCount = 0x230;
        inline constexpr uintptr_t SunAngularSize = 0x234;
        inline constexpr uintptr_t SunTextureId = 0x200;
    }

    namespace Smoke {
        inline constexpr uintptr_t Color = 0xa0;
        inline constexpr uintptr_t Enabled = 0xc0;
        inline constexpr uintptr_t EnabledMask = 0x1;
        inline constexpr uintptr_t Opacity = 0xb4;
        inline constexpr uintptr_t RiseVelocity = 0xb8;
        inline constexpr uintptr_t Size = 0xbc;
    }

    namespace Sound {
        inline constexpr uintptr_t Looped = 0x115;
        inline constexpr uintptr_t LoopedMask = 0x1;
        inline constexpr uintptr_t PlaybackSpeed = 0xfc;
        inline constexpr uintptr_t RollOffMaxDistance = 0x100;
        inline constexpr uintptr_t RollOffMinDistance = 0x104;
        inline constexpr uintptr_t SoundId = 0xb0;
        inline constexpr uintptr_t SoundIdTagOffset = 0xa0;
        inline constexpr uintptr_t Volume = 0x110;
    }

    namespace SpawnLocation {
        inline constexpr uintptr_t Anchored = 0x160;
        inline constexpr uintptr_t AnchoredCopy1 = 0x1be;
        inline constexpr uintptr_t AnchoredCopy1Mask = 0x1;
        inline constexpr uintptr_t AnchoredMask = 0x1;
        inline constexpr uintptr_t AnchoredPointer = 0x178;
        inline constexpr uintptr_t AssemblyAngularVelocity = 0xec;
        inline constexpr uintptr_t AssemblyAngularVelocityCopy1 = 0x134;
        inline constexpr uintptr_t AssemblyAngularVelocityPointer = 0x178;
        inline constexpr uintptr_t AssemblyLinearVelocity = 0xe0;
        inline constexpr uintptr_t AssemblyLinearVelocityCopy1 = 0x128;
        inline constexpr uintptr_t AssemblyLinearVelocityPointer = 0x178;
        inline constexpr uintptr_t CFrame = 0xb0;
        inline constexpr uintptr_t CFrameCopy1 = 0xf8;
        inline constexpr uintptr_t CFramePointer = 0x178;
        inline constexpr uintptr_t CanCollide = 0x1be;
        inline constexpr uintptr_t CanCollideMask = 0x2;
        inline constexpr uintptr_t CanCollidePointer = 0x178;
        inline constexpr uintptr_t Color = 0x11c;
        inline constexpr uintptr_t Material = 0x256;
        inline constexpr uintptr_t MaterialPointer = 0x178;
        inline constexpr uintptr_t Reflectance = 0xf4;
        inline constexpr uintptr_t Size = 0x1c4;
        inline constexpr uintptr_t SizePointer = 0x178;
        inline constexpr uintptr_t Transparency = 0x118;
    }

    namespace SpecialMesh {
        inline constexpr uintptr_t MeshId = 0xe0;
        inline constexpr uintptr_t MeshIdTagOffset = 0xd0;
        inline constexpr uintptr_t MeshType = 0x130;
        inline constexpr uintptr_t Offset = 0xa0;
        inline constexpr uintptr_t Scale = 0xac;
        inline constexpr uintptr_t TextureId = 0x110;
        inline constexpr uintptr_t TextureIdTagOffset = 0x100;
        inline constexpr uintptr_t VertexColor = 0xb8;
    }

    namespace SpotLight {
        inline constexpr uintptr_t Angle = 0xc0;
        inline constexpr uintptr_t Brightness = 0xb4;
        inline constexpr uintptr_t Color = 0xa8;
        inline constexpr uintptr_t Enabled = 0xb8;
        inline constexpr uintptr_t EnabledMask = 0x1;
        inline constexpr uintptr_t Face = 0xc4;
        inline constexpr uintptr_t Range = 0xc8;
        inline constexpr uintptr_t Shadows = 0xb9;
        inline constexpr uintptr_t ShadowsMask = 0x1;
    }

    namespace StringValue {
        inline constexpr uintptr_t Value = 0xa0;
    }

    namespace SunRaysEffect {
        inline constexpr uintptr_t Enabled = 0x98;
        inline constexpr uintptr_t EnabledMask = 0x1;
        inline constexpr uintptr_t Intensity = 0xa0;
        inline constexpr uintptr_t Spread = 0xa4;
    }

    namespace SurfaceAppearance {
        inline constexpr uintptr_t AlphaMode = 0x1d8;
        inline constexpr uintptr_t Color = 0x1c0;
        inline constexpr uintptr_t ColorMap = 0xb0;
        inline constexpr uintptr_t ColorMapTagOffset = 0xa0;
        inline constexpr uintptr_t MetalnessMap = 0x110;
        inline constexpr uintptr_t MetalnessMapTagOffset = 0x100;
        inline constexpr uintptr_t NormalMap = 0x140;
        inline constexpr uintptr_t NormalMapTagOffset = 0x130;
        inline constexpr uintptr_t RoughnessMap = 0x170;
        inline constexpr uintptr_t RoughnessMapTagOffset = 0x160;
    }

    namespace SurfaceGui {
        inline constexpr uintptr_t Adornee = 0x508;
        inline constexpr uintptr_t AlwaysOnTopFlagRva = 0x86e6fe8;
        inline constexpr uintptr_t AlwaysOnTopIfOne = 0x634;
        inline constexpr uintptr_t AlwaysOnTopIfOneMask = 0x1;
        inline constexpr uintptr_t AlwaysOnTopIfZero = 0x530;
        inline constexpr uintptr_t AlwaysOnTopIfZeroMask = 0x1;
        inline constexpr uintptr_t Brightness = 0x610;
        inline constexpr uintptr_t CanvasSize = 0x608;
        inline constexpr uintptr_t ClipsDescendants = 0x635;
        inline constexpr uintptr_t ClipsDescendantsMask = 0x1;
        inline constexpr uintptr_t Enabled = 0x260;
        inline constexpr uintptr_t EnabledMask = 0x1;
        inline constexpr uintptr_t Face = 0x518;
        inline constexpr uintptr_t LightInfluence = 0x618;
        inline constexpr uintptr_t MaxDistance = 0x61c;
        inline constexpr uintptr_t PixelsPerStud = 0x620;
        inline constexpr uintptr_t SizingMode = 0x628;
        inline constexpr uintptr_t ZIndexBehavior = 0x25c;
        inline constexpr uintptr_t ZOffset = 0x630;
    }

    namespace SurfaceLight {
        inline constexpr uintptr_t Angle = 0xc0;
        inline constexpr uintptr_t Brightness = 0xb4;
        inline constexpr uintptr_t Color = 0xa8;
        inline constexpr uintptr_t Enabled = 0xb8;
        inline constexpr uintptr_t EnabledMask = 0x1;
        inline constexpr uintptr_t Face = 0xc4;
        inline constexpr uintptr_t Range = 0xc8;
        inline constexpr uintptr_t Shadows = 0xb9;
        inline constexpr uintptr_t ShadowsMask = 0x1;
    }

    namespace Team {
        inline constexpr uintptr_t TeamColor = 0xa0;
    }

    namespace TextBox {
        inline constexpr uintptr_t Active = 0x340;
        inline constexpr uintptr_t ActiveMask = 0x1;
        inline constexpr uintptr_t AnchorPoint = 0x2f0;
        inline constexpr uintptr_t AutoLocalize = 0x11c;
        inline constexpr uintptr_t AutoLocalizeMask = 0x1;
        inline constexpr uintptr_t AutomaticSize = 0x2f8;
        inline constexpr uintptr_t BackgroundColor3 = 0x2d8;
        inline constexpr uintptr_t BackgroundTransparency = 0x2fc;
        inline constexpr uintptr_t ClearTextOnFocus = 0xb58;
        inline constexpr uintptr_t ClearTextOnFocusMask = 0x1;
        inline constexpr uintptr_t ClipsDescendants = 0x341;
        inline constexpr uintptr_t ClipsDescendantsMask = 0x1;
        inline constexpr uintptr_t FontFace = 0xaf0;
        inline constexpr uintptr_t LayoutOrder = 0x314;
        inline constexpr uintptr_t MaxVisibleGraphemes = 0xb2c;
        inline constexpr uintptr_t MultiLine = 0xb5c;
        inline constexpr uintptr_t MultiLineMask = 0x1;
        inline constexpr uintptr_t PlaceholderColor3 = 0xb00;
        inline constexpr uintptr_t Position = 0x2a8;
        inline constexpr uintptr_t RichText = 0xb5e;
        inline constexpr uintptr_t RichTextMask = 0x1;
        inline constexpr uintptr_t Rotation = 0x32c;
        inline constexpr uintptr_t Selectable = 0x344;
        inline constexpr uintptr_t SelectableMask = 0x1;
        inline constexpr uintptr_t Size = 0x2c8;
        inline constexpr uintptr_t SizeConstraint = 0x338;
        inline constexpr uintptr_t SizeConstraintStyleGuardRva = 0x86ce0d0;
        inline constexpr uintptr_t TextBounds = 0x998;
        inline constexpr uintptr_t TextColor3 = 0xb0c;
        inline constexpr uintptr_t TextEditable = 0xb63;
        inline constexpr uintptr_t TextEditableMask = 0x1;
        inline constexpr uintptr_t TextScaled = 0xb65;
        inline constexpr uintptr_t TextScaledMask = 0x1;
        inline constexpr uintptr_t TextSize = 0xb40;
        inline constexpr uintptr_t TextStrokeColor3 = 0xb18;
        inline constexpr uintptr_t TextStrokeTransparency = 0xb44;
        inline constexpr uintptr_t TextTransparency = 0xb48;
        inline constexpr uintptr_t TextWrapped = 0xb66;
        inline constexpr uintptr_t TextWrappedMask = 0x1;
        inline constexpr uintptr_t TextWrappedStyleGuardRva = 0x86ce0d0;
        inline constexpr uintptr_t TextXAlignment = 0xb50;
        inline constexpr uintptr_t TextYAlignment = 0xb54;
        inline constexpr uintptr_t TextYAlignmentStyleGuardRva = 0x86ce0d0;
        inline constexpr uintptr_t Visible = 0x345;
        inline constexpr uintptr_t VisibleMask = 0x1;
        inline constexpr uintptr_t ZIndex = 0x33c;
    }

    namespace TextButton {
        inline constexpr uintptr_t Active = 0x340;
        inline constexpr uintptr_t ActiveMask = 0x1;
        inline constexpr uintptr_t AnchorPoint = 0x2f0;
        inline constexpr uintptr_t AutoLocalize = 0x11c;
        inline constexpr uintptr_t AutoLocalizeMask = 0x1;
        inline constexpr uintptr_t AutomaticSize = 0x2f8;
        inline constexpr uintptr_t BackgroundColor3 = 0x2d8;
        inline constexpr uintptr_t BackgroundTransparency = 0x2fc;
        inline constexpr uintptr_t ClipsDescendants = 0x341;
        inline constexpr uintptr_t ClipsDescendantsMask = 0x1;
        inline constexpr uintptr_t FontFace = 0xd58;
        inline constexpr uintptr_t LayoutOrder = 0x314;
        inline constexpr uintptr_t MaxVisibleGraphemes = 0xd84;
        inline constexpr uintptr_t Position = 0x2a8;
        inline constexpr uintptr_t RichText = 0xda5;
        inline constexpr uintptr_t RichTextMask = 0x1;
        inline constexpr uintptr_t Rotation = 0x32c;
        inline constexpr uintptr_t Selectable = 0x344;
        inline constexpr uintptr_t SelectableMask = 0x1;
        inline constexpr uintptr_t Size = 0x2c8;
        inline constexpr uintptr_t SizeConstraint = 0x338;
        inline constexpr uintptr_t Text = 0xd38;
        inline constexpr uintptr_t TextBounds = 0xc20;
        inline constexpr uintptr_t TextColor3 = 0xd68;
        inline constexpr uintptr_t TextScaled = 0xda7;
        inline constexpr uintptr_t TextScaledMask = 0x1;
        inline constexpr uintptr_t TextScaledStyleGuardRva = 0x86ce0d0;
        inline constexpr uintptr_t TextSize = 0xd8c;
        inline constexpr uintptr_t TextStrokeColor3 = 0xd74;
        inline constexpr uintptr_t TextStrokeTransparency = 0xd90;
        inline constexpr uintptr_t TextTransparency = 0xd94;
        inline constexpr uintptr_t TextWrapped = 0xda8;
        inline constexpr uintptr_t TextWrappedMask = 0x1;
        inline constexpr uintptr_t TextXAlignment = 0xd9c;
        inline constexpr uintptr_t TextYAlignment = 0xda0;
        inline constexpr uintptr_t TextYAlignmentStyleGuardRva = 0x86ce0d0;
        inline constexpr uintptr_t Visible = 0x345;
        inline constexpr uintptr_t VisibleMask = 0x1;
        inline constexpr uintptr_t ZIndex = 0x33c;
    }

    namespace TextLabel {
        inline constexpr uintptr_t Active = 0x340;
        inline constexpr uintptr_t ActiveMask = 0x1;
        inline constexpr uintptr_t AnchorPoint = 0x2f0;
        inline constexpr uintptr_t AutoLocalize = 0x11c;
        inline constexpr uintptr_t AutoLocalizeMask = 0x1;
        inline constexpr uintptr_t AutomaticSize = 0x2f8;
        inline constexpr uintptr_t BackgroundColor3 = 0x2d8;
        inline constexpr uintptr_t BackgroundTransparency = 0x2fc;
        inline constexpr uintptr_t ClipsDescendants = 0x341;
        inline constexpr uintptr_t ClipsDescendantsMask = 0x1;
        inline constexpr uintptr_t FontFace = 0xad8;
        inline constexpr uintptr_t LayoutOrder = 0x314;
        inline constexpr uintptr_t MaxVisibleGraphemes = 0xb04;
        inline constexpr uintptr_t Position = 0x2a8;
        inline constexpr uintptr_t RichText = 0xb25;
        inline constexpr uintptr_t RichTextMask = 0x1;
        inline constexpr uintptr_t Rotation = 0x32c;
        inline constexpr uintptr_t Selectable = 0x344;
        inline constexpr uintptr_t SelectableMask = 0x1;
        inline constexpr uintptr_t Size = 0x2c8;
        inline constexpr uintptr_t SizeConstraint = 0x338;
        inline constexpr uintptr_t Text = 0xab8;
        inline constexpr uintptr_t TextBounds = 0x9a0;
        inline constexpr uintptr_t TextColor3 = 0xae8;
        inline constexpr uintptr_t TextScaled = 0xb27;
        inline constexpr uintptr_t TextScaledMask = 0x1;
        inline constexpr uintptr_t TextSize = 0xb0c;
        inline constexpr uintptr_t TextStrokeColor3 = 0xaf4;
        inline constexpr uintptr_t TextStrokeTransparency = 0xb10;
        inline constexpr uintptr_t TextTransparency = 0xb14;
        inline constexpr uintptr_t TextWrapped = 0xb28;
        inline constexpr uintptr_t TextWrappedMask = 0x1;
        inline constexpr uintptr_t TextXAlignment = 0xb1c;
        inline constexpr uintptr_t TextYAlignment = 0xb20;
        inline constexpr uintptr_t TextYAlignmentStyleGuardRva = 0x86ce0d0;
        inline constexpr uintptr_t Visible = 0x345;
        inline constexpr uintptr_t VisibleMask = 0x1;
        inline constexpr uintptr_t ZIndex = 0x33c;
    }

    namespace Texture {
        inline constexpr uintptr_t Color3 = 0x238;
        inline constexpr uintptr_t Face = 0xb8;
        inline constexpr uintptr_t LocalTransparencyModifier = 0x264;
        inline constexpr uintptr_t OffsetStudsU = 0x2d8;
        inline constexpr uintptr_t OffsetStudsV = 0x2dc;
        inline constexpr uintptr_t StudsPerTileU = 0x2e0;
        inline constexpr uintptr_t StudsPerTileV = 0x2e4;
        inline constexpr uintptr_t Texture = 0x1c8;
        inline constexpr uintptr_t TextureTagOffset = 0x1b8;
        inline constexpr uintptr_t Transparency = 0x278;
        inline constexpr uintptr_t ZIndex = 0x27c;
    }

    namespace Trail {
        inline constexpr uintptr_t Attachment0 = 0x188;
        inline constexpr uintptr_t Attachment1 = 0x198;
        inline constexpr uintptr_t Color = 0x120;
        inline constexpr uintptr_t Enabled = 0x1cc;
        inline constexpr uintptr_t EnabledMask = 0x1;
        inline constexpr uintptr_t Lifetime = 0x1ac;
        inline constexpr uintptr_t Texture = 0x168;
        inline constexpr uintptr_t TextureTagOffset = 0x158;
        inline constexpr uintptr_t Transparency = 0xa0;
        inline constexpr uintptr_t WidthScale = 0xe0;
    }

    namespace TrussPart {
        inline constexpr uintptr_t Anchored = 0x160;
        inline constexpr uintptr_t AnchoredCopy1 = 0x1be;
        inline constexpr uintptr_t AnchoredCopy1Mask = 0x1;
        inline constexpr uintptr_t AnchoredMask = 0x1;
        inline constexpr uintptr_t AnchoredPointer = 0x178;
        inline constexpr uintptr_t AssemblyAngularVelocity = 0xec;
        inline constexpr uintptr_t AssemblyAngularVelocityCopy1 = 0x134;
        inline constexpr uintptr_t AssemblyAngularVelocityPointer = 0x178;
        inline constexpr uintptr_t AssemblyLinearVelocity = 0xe0;
        inline constexpr uintptr_t AssemblyLinearVelocityCopy1 = 0x128;
        inline constexpr uintptr_t AssemblyLinearVelocityPointer = 0x178;
        inline constexpr uintptr_t CFrame = 0xb0;
        inline constexpr uintptr_t CFrameCopy1 = 0xf8;
        inline constexpr uintptr_t CFramePointer = 0x178;
        inline constexpr uintptr_t Color = 0x11c;
        inline constexpr uintptr_t Reflectance = 0xf4;
        inline constexpr uintptr_t Size = 0x1c4;
        inline constexpr uintptr_t SizePointer = 0x178;
        inline constexpr uintptr_t Transparency = 0x118;
    }

    namespace UIAspectRatioConstraint {
        inline constexpr uintptr_t AspectRatio = 0xb8;
        inline constexpr uintptr_t AspectType = 0xbc;
        inline constexpr uintptr_t AspectTypeStyleGuardRva = 0x86ce0d0;
        inline constexpr uintptr_t DominantAxis = 0xc0;
        inline constexpr uintptr_t DominantAxisStyleGuardRva = 0x86ce0d0;
    }

    namespace UICorner {
        inline constexpr uintptr_t CornerRadius = 0xc8;
        inline constexpr uintptr_t CornerRadiusStyleGuardRva = 0x86ce0d0;
    }

    namespace UIGradient {
        inline constexpr uintptr_t Color = 0xf0;
        inline constexpr uintptr_t Enabled = 0x140;
        inline constexpr uintptr_t EnabledMask = 0x1;
        inline constexpr uintptr_t Offset = 0x128;
        inline constexpr uintptr_t Rotation = 0x130;
        inline constexpr uintptr_t Transparency = 0xb0;
    }

    namespace UIGridLayout {
        inline constexpr uintptr_t CellPadding = 0x148;
        inline constexpr uintptr_t CellSize = 0x158;
        inline constexpr uintptr_t FillDirection = 0xf0;
        inline constexpr uintptr_t FillDirectionMaxCells = 0x178;
        inline constexpr uintptr_t HorizontalAlignment = 0xf4;
        inline constexpr uintptr_t HorizontalAlignmentStyleGuardRva = 0x86ce0d0;
        inline constexpr uintptr_t SortOrder = 0xf8;
        inline constexpr uintptr_t StartCorner = 0x17c;
        inline constexpr uintptr_t VerticalAlignment = 0xfc;
        inline constexpr uintptr_t VerticalAlignmentStyleGuardRva = 0x86ce0d0;
    }

    namespace UIListLayout {
        inline constexpr uintptr_t FillDirection = 0xf0;
        inline constexpr uintptr_t HorizontalAlignment = 0xf4;
        inline constexpr uintptr_t HorizontalFlex = 0x158;
        inline constexpr uintptr_t HorizontalFlexStyleGuardRva = 0x86ce0d0;
        inline constexpr uintptr_t ItemLineAlignment = 0x15c;
        inline constexpr uintptr_t ItemLineAlignmentStyleGuardRva = 0x86ce0d0;
        inline constexpr uintptr_t Padding = 0x148;
        inline constexpr uintptr_t PaddingAlternateOffset = 0x150;
        inline constexpr uintptr_t PaddingDirectionOffset = 0xf0;
        inline constexpr uintptr_t PaddingStyleGuardRva = 0x86ce0d0;
        inline constexpr uintptr_t SortOrder = 0xf8;
        inline constexpr uintptr_t VerticalAlignment = 0xfc;
        inline constexpr uintptr_t VerticalFlex = 0x160;
        inline constexpr uintptr_t Wraps = 0x164;
        inline constexpr uintptr_t WrapsMask = 0x1;
        inline constexpr uintptr_t WrapsStyleGuardRva = 0x86ce0d0;
    }

    namespace UIPadding {
        inline constexpr uintptr_t PaddingBottom = 0xb0;
        inline constexpr uintptr_t PaddingLeft = 0xb8;
        inline constexpr uintptr_t PaddingRight = 0xc0;
        inline constexpr uintptr_t PaddingTop = 0xc8;
    }

    namespace UIScale {
        inline constexpr uintptr_t Scale = 0xb0;
    }

    namespace UISizeConstraint {
        inline constexpr uintptr_t MaxSize = 0xb8;
        inline constexpr uintptr_t MinSize = 0xc0;
    }

    namespace UIStroke {
        inline constexpr uintptr_t ApplyStrokeMode = 0xcc;
        inline constexpr uintptr_t Color = 0xb8;
        inline constexpr uintptr_t Enabled = 0xe8;
        inline constexpr uintptr_t EnabledMask = 0x1;
        inline constexpr uintptr_t LineJoinMode = 0xd4;
        inline constexpr uintptr_t StrokeSizingMode = 0xd8;
        inline constexpr uintptr_t Thickness = 0xdc;
        inline constexpr uintptr_t Transparency = 0xe0;
    }

    namespace UITextSizeConstraint {
        inline constexpr uintptr_t MaxTextSize = 0xb0;
        inline constexpr uintptr_t MinTextSize = 0xb4;
    }

    namespace UnionOperation {
        inline constexpr uintptr_t Anchored = 0x160;
        inline constexpr uintptr_t AnchoredCopy1 = 0x1be;
        inline constexpr uintptr_t AnchoredCopy1Mask = 0x1;
        inline constexpr uintptr_t AnchoredMask = 0x1;
        inline constexpr uintptr_t AnchoredPointer = 0x178;
        inline constexpr uintptr_t CFrame = 0xb0;
        inline constexpr uintptr_t CFrameCopy1 = 0xf8;
        inline constexpr uintptr_t CFramePointer = 0x178;
        inline constexpr uintptr_t Color = 0x11c;
        inline constexpr uintptr_t Material = 0x256;
        inline constexpr uintptr_t MaterialPointer = 0x178;
        inline constexpr uintptr_t Reflectance = 0xf4;
        inline constexpr uintptr_t RenderFidelity = 0x3b0;
        inline constexpr uintptr_t Size = 0x1c4;
        inline constexpr uintptr_t SizePointer = 0x178;
        inline constexpr uintptr_t SmoothingAngle = 0x3b4;
        inline constexpr uintptr_t Transparency = 0x118;
        inline constexpr uintptr_t UsePartColor = 0x3bd;
        inline constexpr uintptr_t UsePartColorMask = 0x1;
    }

    namespace VehicleSeat {
        inline constexpr uintptr_t CFrame = 0xb0;
        inline constexpr uintptr_t CFrameCopy1 = 0xf8;
        inline constexpr uintptr_t CFramePointer = 0x178;
        inline constexpr uintptr_t Color = 0x11c;
        inline constexpr uintptr_t Reflectance = 0xf4;
        inline constexpr uintptr_t Size = 0x1c4;
        inline constexpr uintptr_t SizePointer = 0x178;
        inline constexpr uintptr_t Transparency = 0x118;
    }

    namespace ViewportFrame {
        inline constexpr uintptr_t Active = 0x340;
        inline constexpr uintptr_t ActiveMask = 0x1;
        inline constexpr uintptr_t AnchorPoint = 0x2f0;
        inline constexpr uintptr_t AutomaticSize = 0x2f8;
        inline constexpr uintptr_t BackgroundColor3 = 0x2d8;
        inline constexpr uintptr_t BackgroundTransparency = 0x2fc;
        inline constexpr uintptr_t ClipsDescendants = 0x341;
        inline constexpr uintptr_t ClipsDescendantsMask = 0x1;
        inline constexpr uintptr_t LayoutOrder = 0x314;
        inline constexpr uintptr_t Position = 0x2a8;
        inline constexpr uintptr_t Rotation = 0x32c;
        inline constexpr uintptr_t Selectable = 0x344;
        inline constexpr uintptr_t SelectableMask = 0x1;
        inline constexpr uintptr_t Size = 0x2c8;
        inline constexpr uintptr_t SizeConstraint = 0x338;
        inline constexpr uintptr_t Visible = 0x345;
        inline constexpr uintptr_t VisibleMask = 0x1;
        inline constexpr uintptr_t ZIndex = 0x33c;
    }

    namespace VisualEngine {
        inline constexpr uintptr_t Dimensions = 0xb10;
        inline constexpr uintptr_t Pointer = 0x8e87878;
        inline constexpr uintptr_t ViewMatrix = 0x1b0;
    }

    namespace WedgePart {
        inline constexpr uintptr_t Anchored = 0x160;
        inline constexpr uintptr_t AnchoredCopy1 = 0x1be;
        inline constexpr uintptr_t AnchoredCopy1Mask = 0x1;
        inline constexpr uintptr_t AnchoredMask = 0x1;
        inline constexpr uintptr_t AnchoredPointer = 0x178;
        inline constexpr uintptr_t AssemblyAngularVelocity = 0xec;
        inline constexpr uintptr_t AssemblyAngularVelocityCopy1 = 0x134;
        inline constexpr uintptr_t AssemblyAngularVelocityPointer = 0x178;
        inline constexpr uintptr_t CFrame = 0xb0;
        inline constexpr uintptr_t CFrameCopy1 = 0xf8;
        inline constexpr uintptr_t CFramePointer = 0x178;
        inline constexpr uintptr_t CanCollide = 0x1be;
        inline constexpr uintptr_t CanCollideMask = 0x2;
        inline constexpr uintptr_t CanCollidePointer = 0x178;
        inline constexpr uintptr_t Color = 0x11c;
        inline constexpr uintptr_t Material = 0x256;
        inline constexpr uintptr_t MaterialPointer = 0x178;
        inline constexpr uintptr_t Reflectance = 0xf4;
        inline constexpr uintptr_t Size = 0x1c4;
        inline constexpr uintptr_t SizePointer = 0x178;
        inline constexpr uintptr_t Transparency = 0x118;
    }

    namespace Weld {
        inline constexpr uintptr_t Part0 = 0x100;
        inline constexpr uintptr_t Part1 = 0x110;
    }

    namespace WeldConstraint {
        inline constexpr uintptr_t Enabled = 0xc0;
        inline constexpr uintptr_t EnabledMask = 0x1;
        inline constexpr uintptr_t Part0 = 0xa0;
        inline constexpr uintptr_t Part1 = 0xb0;
    }

    namespace Workspace {
        inline constexpr uintptr_t Camera = 0x4d0;
        inline constexpr uintptr_t CurrentCamera = 0x4d0;
    }

}
