class CfgPatches
{
	class MT_Scripts
	{
		requiredAddons[] = { "DZ_Scripts" };
	};
};

class CfgAddons
{
    class PreloadAddons
    {
        class ModTemplate
        {
            list[]={};
        };
    };
};

class CfgMods
{
    class ModTemplate
    {
        name="";
        dir="ModTemplate";
        picture="";
        action="";
        author="";
        overview = "";
		inputs = "ModTemplate/Scripts/Inputs.xml";
		type = "mod";
        defines[] = {};
		dependencies[] =
		{
			"Game", "World", "Mission"
		};

        class defs
		{
			class imageSets
			{
				files[]= {};
			};
			class widgetStyles
			{
				files[]= {};
			};

			class engineScriptModule 
			{ 
				files[] = { "ModTemplate/scripts/1_core"};
			};

			class gameScriptModule
			{
				files[] = { "ModTemplate/scripts/3_game" };
			};
			class worldScriptModule
			{
				files[] = { "ModTemplate/scripts/4_world" };
			};

			class missionScriptModule 
			{
				files[] = { "ModTemplate/scripts/5_mission" };
			};
		};
    };
};