class CfgPatches {
    class AFN_Vehicles {
        units[] = {
			"AFN_TDF_Ural",
			"AFN_LF_Ural",
			"AFN_TDF_BRDM2",
			"AFN_LF_BRDM2",
			"AFN_TDF_BMP2",
			"AFN_LF_BMP2"
		};
		
        weapons[] = {};

        requiredVersion = 1.14;

        requiredAddons[] = {
			"CAWheeled",
			"CATracked",
			"AFN_Infantry"
        };
    };
};

class CfgVehicleClasses {
    class AFN_Transport {
        displayName = "AFN Transport";
    };

    class AFN_Armored {
        displayName = "AFN Armored";
    };
};

class CfgVehicles {
		class Ural;
		class UAZ;
		class UAZMG;
		class BRDM2;
		class ZSU;
		class T72;
		class BMP2;
		
		class AFN_TDF_Ural : Ural {
			displayName = "AFN TDF Ural";
			scope = 2;
			side = 1;
			faction = "AFN";
			vehicleClass = "AFN_Transport";
			
			crew = "AFN_TDF_Crewman";
			typicalCargo[] = {"AFN_TDF_Rifleman", "AFN_TDF_Rifleman", "AFN_TDF_AT_Soldier"};
		};
		
		class AFN_LF_Ural : AFN_TDF_Ural {
			displayName = "AFN LF Ural";
			
			crew = "AFN_LF_Crewman";
			typicalCargo[] = {"AFN_LF_Rifleman", "AFN_LF_Rifleman", "AFN_LF_AT_Soldier"};
		};
		
		class AFN_TDF_BMP2 : BMP2 {
			displayName = "AFN TDF BMP-2";
			scope = 2;
			side = 1;
			faction = "AFN";
			vehicleClass = "AFN_Armored";
			
			crew = "AFN_TDF_Crewman";
			typicalCargo[] = {"AFN_TDF_Rifleman", "AFN_TDF_Rifleman"};
		};
		
		class AFN_LF_BMP2 : AFN_TDF_BMP2 {
			displayName = "AFN LF BMP-2";
			
			crew = "AFN_LF_Crewman";
			typicalCargo[] = {"AFN_LF_Rifleman", "AFN_LF_Rifleman"};
		};
		
		class AFN_TDF_BRDM2 : BRDM2 {
			displayName = "AFN BRDM-2";
			scope = 2;
			side = 1;
			faction = "AFN";
			vehicleClass = "AFN_Armored";
			
			crew = "AFN_TDF_Crewman";
			typicalCargo[] = {"AFN_TDF_Rifleman", "AFN_TDF_Rifleman"};
		};
		
		class AFN_LF_BRDM2 : AFN_TDF_BRDM2 {
			displayName = "AFN LF BRDM-2";
			
			crew = "AFN_LF_Crewman";
			typicalCargo[] = {"AFN_LF_Rifleman", "AFN_LF_Rifleman"};
		};
};