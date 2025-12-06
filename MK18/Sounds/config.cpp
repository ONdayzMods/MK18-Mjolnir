class CfgPatches
{
	class KF_Sounds
	{
		units[]={};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[]=
		{
			"DZ_Sounds_Effects"
		};
	};
};
class CfgSoundSets
{
	class Rifle_Shot_Base_SoundSet;
	class Rifle_Tail_Base_SoundSet;
	class Rifle_InteriorTail_Base_SoundSet;
	class Rifle_silencerShot_Base_SoundSet;
	class Rifle_silencerInteriorTail_Base_SoundSet;
	class Rifle_silencerHomemade_Base_SoundSet;
	class MK18_Shot_SoundSet: Rifle_Shot_Base_SoundSet
	{
		soundShaders[]=
		{
			"MK18_closeShot_SoundShader",
			"MK18_distShot_SoundShader"
		};
	};
	class MK18_Tail_SoundSet: Rifle_Tail_Base_SoundSet
	{
		soundShaders[]=
		{
			"MK18_tailDistant_SoundShader"
		};
	};
	class MK18_InteriorTail_SoundSet: Rifle_InteriorTail_Base_SoundSet
	{
		soundShaders[]=
		{
			"MK18_tailInterior_SoundShader"
		};
	};
	class MK18_silencer_SoundSet: Rifle_silencerShot_Base_SoundSet
	{
		soundShaders[]=
		{
			"MK18_silencerCloseShot_SoundShader",
			"MK18_silencerDistShot_SoundShader"
		};
	};
	class MK18_silencerInteriorTail_SoundSet: Rifle_silencerInteriorTail_Base_SoundSet
	{
		soundShaders[]=
		{
			"MK18_silencerTailInterior_SoundShader"
		};
	};
	class MK18_silencerHomeMade_SoundSet: Rifle_silencerHomemade_Base_SoundSet
	{
		soundShaders[]=
		{
			"MK18_silencerHomeMadeCloseShot_SoundShader",
			"MK18_silencerHomeMadeDistShot_SoundShader"
		};
	};
};
class CfgSoundShaders
{
	class closeShotRifle_SoundShader;
	class tailDistantRifle_SoundShader;
	class distShotRifle_SoundShader;
	class tailInteriorRifle_SoundShader;
	class base_ProfessionalSilenced_closeShot_SoundShader;
	class base_HomeSilenced_closeShot_SoundShader;
	class base_HomeSilenced_distShot_SoundShader;
	class base_ProfessionalSilenced_tailInterior_SoundShader;
	class base_ProfessionalSilenced_distShot_SoundShader;
	class MK18_closeShot_SoundShader: closeShotRifle_SoundShader
	{
		samples[]=
		{
			
			{
				"MK18_Mjolnir\MK18\Sounds\MK18_fire_close",
				1
			}
		};
		volume=1;
	};
	class MK18_distShot_SoundShader: distShotRifle_SoundShader
	{
		samples[]=
		{
			
			{
				"MK18_Mjolnir\MK18\Sounds\MK18_fire_distant",
				1
			}
		};
		volume=1;
	};
	class MK18_tailDistant_SoundShader: tailDistantRifle_SoundShader
	{
		samples[]=
		{
			
			{
				"MK18_Mjolnir\MK18\Sounds\MK18_fire_distant",
				1
			}
		};
		volume=1.7782794;
	};
	class MK18_tailInterior_SoundShader: tailInteriorRifle_SoundShader
	{
		samples[]=
		{
			
			{
				"MK18_Mjolnir\MK18\Sounds\MK18_fire_indoor_distant",
				1
			}
		};
	};
	class MK18_silencerCloseShot_SoundShader: base_ProfessionalSilenced_closeShot_SoundShader
	{
		samples[]=
		{
			
			{
				"MK18_Mjolnir\MK18\Sounds\MK18_fire_silenced_close",
				1
			}
		};
		volume=1;
	};
	class MK18_silencerDistShot_SoundShader: base_ProfessionalSilenced_distShot_SoundShader
	{
		samples[]=
		{
			
			{
				"MK18_Mjolnir\MK18\Sounds\MK18_fire_silenced_distant",
				1
			}
		};
		volume=1;
	};
	class MK18_silencerTailInterior_SoundShader: base_ProfessionalSilenced_tailInterior_SoundShader
	{
		samples[]=
		{
			
			{
				"MK18_Mjolnir\MK18\Sounds\MK18_fire_silenced_indoor_close",
				1
			}
		};
	};
	class MK18_silencerHomeMadeCloseShot_SoundShader: base_HomeSilenced_closeShot_SoundShader
	{
		samples[]=
		{
			
			{
				"MK18_Mjolnir\MK18\Sounds\MK18_fire_silenced_close",
				1
			}
		};
		volume=1;
	};
	class MK18_silencerHomeMadeDistShot_SoundShader: base_HomeSilenced_distShot_SoundShader
	{
		samples[]=
		{
			
			{
				"MK18_Mjolnir\MK18\Sounds\MK18_fire_silenced_distant",
				1
			}
		};
		volume=1;
	};
};
